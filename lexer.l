%{
#include "types.h"
#include "parser.h"
#include <string.h>
%}

%option yylineno

digit       [0-9]
alpha       [a-zA-Z]
alphanum    [a-zA-Z0-9_]
string      \"([^\\\"]|\\.)*\"

%%

"form"              return FORM;
"section"           return SECTION;
"field"             return FIELD;
"text"              return TEXT;
"textarea"          return TEXTAREA;
"number"            return NUMBER;
"email"             return EMAIL;
"date"              return DATE;
"checkbox"          return CHECKBOX;
"dropdown"          return DROPDOWN;
"radio"             return RADIO;
"password"          return PASSWORD;
"file"              return FILE_INPUT;
"meta"              return META;
"validate"          return VALIDATE;
"if"                return IF;
"error"             return ERROR;
"true"              return TRUE;
"false"             return FALSE;
"required"          return REQUIRED;
"min"               return MIN;
"max"               return MAX;

{string} {
    yylval.str = strndup(yytext + 1, yyleng - 2);
    return STRING;
}

[0-9]+              { yylval.num = atoi(yytext); return NUMBER_LITERAL; }
"="                 return EQUALS;
"!="                return NOTEQUALS;
"<"                 return LT;
">"                 return GT;
"{"                 return LBRACE;
"}"                 return RBRACE;
"["                 return LBRACKET;
"]"                 return RBRACKET;
":"                 return COLON;
";"                 return SEMICOLON;
","                 return COMMA;
"("                 return LPAREN;
")"                 return RPAREN;

[a-zA-Z_][a-zA-Z0-9_]*   { yylval.str = strdup(yytext); return IDENTIFIER; }
[ \t\n\r]+           ;
.                   return *yytext;

%%

int yywrap() {
    return 1;
}