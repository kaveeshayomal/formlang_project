%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "types.h"
#include "parser.h"

void yyerror(const char *s);
int yylex(void);
extern int yylineno;
extern FILE *outfile;
%}

%union {
    char* str;
    int num;
    struct {
        char* type;
        int rows;
        int cols;
        int required;
        int min;
        int max;
        char** options;
        int option_count;
    } fieldinfo;

    struct {
        int required;
        int min;
        int max;
    } attrinfo;

    struct {
        char** options;
        int count;
    } string_list;

    ValidationRuleList validation_rule_list;
    ValidationRule validation_rule;
}

/* Tokens with types */
%token <str> IDENTIFIER STRING
%token <num> NUMBER_LITERAL

/* Keywords and symbols */
%token FORM SECTION FIELD META VALIDATE IF ERROR
%token TEXT TEXTAREA NUMBER EMAIL DATE CHECKBOX DROPDOWN RADIO PASSWORD FILE_INPUT
%token REQUIRED TRUE FALSE MIN MAX
%token EQUALS LT GT NOTEQUALS LBRACE RBRACE LBRACKET RBRACKET COLON SEMICOLON COMMA
%token LPAREN RPAREN

%type <str> formlang
%type <validation_rule_list> form_body validate_block validation_rule_list
%type <validation_rule> validation_rule
%type <fieldinfo> field_type field_type_with_attrs
%type <attrinfo> field_attr_list field_attr
%type <string_list> option_list
%type <str> comparison_op

%%

formlang:
    FORM IDENTIFIER LBRACE {
        char* form_name = strdup($2);
        fprintf(outfile, "<!DOCTYPE html>\n<html>\n<head>\n<title>%s</title>\n</head>\n<body>\n", form_name);
        fprintf(outfile, "<form name=\"%s\" onsubmit=\"return validateForm()\">\n", form_name);
        free($2);
        $<str>$ = form_name;
    }
    form_body RBRACE {
        char* form_name = $<str>4;
        fprintf(outfile, "  <button type=\"submit\">Submit</button>\n");
        fprintf(outfile, "</form>\n");
        if ($5.count > 0) {
            fprintf(outfile, "<script>\n");
            fprintf(outfile, "function validateForm() {\n");
            for (int i = 0; i < $5.count; i++) {
                if ($5.rules[i].is_string_compare == 1) { // EQUALS comparison
                    fprintf(outfile, "  var field1 = document.forms['%s']['%s'].value;\n",
                            form_name, $5.rules[i].field_name);
                    fprintf(outfile, "  var field2 = document.forms['%s']['%s'].value;\n",
                            form_name, $5.rules[i].second_field);
                    fprintf(outfile, "  if (field1 == field2) {\n");
                    fprintf(outfile, "    alert('%s');\n", $5.rules[i].error_message);
                    fprintf(outfile, "    return false;\n");
                    fprintf(outfile, "  }\n");
                } else if ($5.rules[i].is_string_compare == 2) { // NOTEQUALS comparison
                    fprintf(outfile, "  var field1 = document.forms['%s']['%s'].value;\n",
                            form_name, $5.rules[i].field_name);
                    fprintf(outfile, "  var field2 = document.forms['%s']['%s'].value;\n",
                            form_name, $5.rules[i].second_field);
                    fprintf(outfile, "  if (field1 != field2) {\n");
                    fprintf(outfile, "    alert('%s');\n", $5.rules[i].error_message);
                    fprintf(outfile, "    return false;\n");
                    fprintf(outfile, "  }\n");
                } else { // Numeric comparison
                    fprintf(outfile, "  var value = parseInt(document.forms['%s']['%s'].value);\n",
                            form_name, $5.rules[i].field_name);
                    fprintf(outfile, "  if (isNaN(value) || value %s %d) {\n",
                            $5.rules[i].operator, $5.rules[i].threshold);
                    fprintf(outfile, "    alert('%s');\n", $5.rules[i].error_message);
                    fprintf(outfile, "    return false;\n");
                    fprintf(outfile, "  }\n");
                }
            }
            fprintf(outfile, "  return true;\n");
            fprintf(outfile, "}\n");
            fprintf(outfile, "</script>\n");
            // Free validation rules
            for (int i = 0; i < $5.count; i++) {
                free($5.rules[i].field_name);
                free($5.rules[i].operator);
                free($5.rules[i].second_field);
                free($5.rules[i].error_message);
            }
            free($5.rules);
        }
        fprintf(outfile, "</body>\n</html>\n");
        free(form_name);
        $$ = NULL;
    }
;

form_body:
    meta_section section_list validate_block {
        $$ = $3;
    }
;

meta_section:
    META IDENTIFIER EQUALS STRING SEMICOLON {
        free($2);
        free($4);
    }
;

section_list:
    section_list section
    | section
;

section:
    SECTION IDENTIFIER LBRACE {
        fprintf(outfile, "  <fieldset><legend>%s</legend>\n", $2);
        free($2);
    }
    field_list RBRACE {
        fprintf(outfile, "  </fieldset>\n");
    }
;

field_list:
    field_list field
    | field
;

field:
    FIELD IDENTIFIER COLON field_type_with_attrs SEMICOLON {
        if (strcmp($4.type, "textarea") == 0) {
            fprintf(outfile,
                "  <label>%s: <textarea name=\"%s\" cols=\"%d\" rows=\"%d\"%s></textarea></label><br>\n",
                $2, $2, $4.cols, $4.rows, $4.required ? " required" : "");
        } else if (strcmp($4.type, "radio") == 0 && $4.option_count > 0) {
            for (int i = 0; i < $4.option_count; i++) {
                fprintf(outfile,
                    "  <label>%s: <input type=\"radio\" name=\"%s\" value=\"%s\"%s></label><br>\n",
                    $4.options[i], $2, $4.options[i], $4.required ? " required" : "");
                free($4.options[i]);
            }
            free($4.options);
        } else if (strcmp($4.type, "select") == 0 && $4.option_count > 0) {
            fprintf(outfile, "  <label>%s: <select name=\"%s\"%s>\n", $2, $2, $4.required ? " required" : "");
            for (int i = 0; i < $4.option_count; i++) {
                fprintf(outfile, "    <option value=\"%s\">%s</option>\n", $4.options[i], $4.options[i]);
                free($4.options[i]);
            }
            fprintf(outfile, "  </select></label><br>\n");
            free($4.options);
        } else {
            char minbuf[32] = "";
            char maxbuf[32] = "";
            if ($4.min != -1) {
                snprintf(minbuf, sizeof(minbuf), " min=\"%d\"", $4.min);
            }
            if ($4.max != -1) {
                snprintf(maxbuf, sizeof(minbuf), " max=\"%d\"", $4.max);
            }
            fprintf(outfile,
                "  <label>%s: <input type=\"%s\" name=\"%s\"%s%s%s></label><br>\n",
                $2, $4.type, $2,
                $4.required ? " required" : "",
                minbuf,
                maxbuf
            );
        }
        free($2);
    }
;

field_type:
    TEXT       { $$ = (typeof($$)){ .type = "text", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | TEXTAREA LPAREN NUMBER_LITERAL COMMA NUMBER_LITERAL RPAREN {
        $$ = (typeof($$)){ .type = "textarea", .cols = $3, .rows = $5, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | NUMBER    { $$ = (typeof($$)){ .type = "number", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | EMAIL     { $$ = (typeof($$)){ .type = "email", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | DATE      { $$ = (typeof($$)){ .type = "date", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | CHECKBOX  { $$ = (typeof($$)){ .type = "checkbox", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | DROPDOWN LBRACKET option_list RBRACKET {
        $$ = (typeof($$)){ .type = "select", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = $3.options, .option_count = $3.count }; }
  | DROPDOWN  { $$ = (typeof($$)){ .type = "select", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | RADIO LBRACKET option_list RBRACKET {
        $$ = (typeof($$)){ .type = "radio", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = $3.options, .option_count = $3.count }; }
  | RADIO     { $$ = (typeof($$)){ .type = "radio", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | PASSWORD  { $$ = (typeof($$)){ .type = "password", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
  | FILE_INPUT{ $$ = (typeof($$)){ .type = "file", .rows = 0, .cols = 0, .required = 0, .min = -1, .max = -1, .options = NULL, .option_count = 0 }; }
;

field_type_with_attrs:
    field_type field_attr_list {
        $$ = $1;
        $$.required = $2.required;
        $$.min = $2.min;
        $$.max = $2.max;
    }
;

field_attr:
    REQUIRED {
        $$.required = 1;
        $$.min = -1;
        $$.max = -1;
    }
    | MIN EQUALS NUMBER_LITERAL {
        $$.required = 0;
        $$.min = $3;
        $$.max = -1;
    }
    | MAX EQUALS NUMBER_LITERAL {
        $$.required = 0;
        $$.min = -1;
        $$.max = $3;
    }
;

field_attr_list:
    field_attr_list field_attr {
        $$.required = $1.required || $2.required;
        $$.min = ($2.min != -1) ? $2.min : $1.min;
        $$.max = ($2.max != -1) ? $2.max : $1.max;
    }
    | {
        $$.required = 0;
        $$.min = -1;
        $$.max = -1;
    }
;

option_list:
    STRING {
        char** options = malloc(sizeof(char*));
        options[0] = $1;
        $$.options = options;
        $$.count = 1;
    }
    | option_list COMMA STRING {
        $$.options = realloc($1.options, ($1.count + 1) * sizeof(char*));
        $$.options[$1.count] = $3;
        $$.count = $1.count + 1;
    }
;

validate_block:
    {
        $$.rules = NULL;
        $$.count = 0;
    }
    | VALIDATE LBRACE validation_rule_list RBRACE {
        $$ = $3;
    }
;

validation_rule_list:
    validation_rule {
        $$.rules = malloc(sizeof(ValidationRule));
        $$.rules[0] = $1;
        $$.count = 1;
    }
    | validation_rule_list validation_rule {
        $$.rules = realloc($1.rules, ($1.count + 1) * sizeof(ValidationRule));
        $$.rules[$1.count] = $2;
        $$.count = $1.count + 1;
    }
;

validation_rule:
    IF IDENTIFIER comparison_op NUMBER_LITERAL ERROR STRING SEMICOLON {
        $$.field_name = $2;
        $$.operator = $3;
        $$.threshold = $4;
        $$.second_field = NULL;
        $$.error_message = $6;
        $$.is_string_compare = 0;
    }
    | IF IDENTIFIER EQUALS IDENTIFIER ERROR STRING SEMICOLON {
        $$.field_name = $2;
        $$.operator = NULL;
        $$.threshold = 0;
        $$.second_field = $4;
        $$.error_message = $6;
        $$.is_string_compare = 1;
    }
    | IF IDENTIFIER NOTEQUALS IDENTIFIER ERROR STRING SEMICOLON {
        $$.field_name = $2;
        $$.operator = NULL;
        $$.threshold = 0;
        $$.second_field = $4;
        $$.error_message = $6;
        $$.is_string_compare = 2;
    }
;

comparison_op:
    LT { $$ = strdup("<"); }
    | GT { $$ = strdup(">"); }
    | EQUALS { $$ = strdup("=="); }
;

%%

void yyerror(const char *s) {
    fprintf(stderr, "Parse error at line %d: %s\n", yylineno, s);
}