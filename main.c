#include <stdio.h>
#include <stdlib.h>
#include "types.h"
#include "parser.h"

FILE *outfile;

extern FILE *yyin;
int yyparse();

int main(int argc, char **argv) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s input.formlang output.html\n", argv[0]);
        return 1;
    }

    yyin = fopen(argv[1], "r");
    if (!yyin) {
        perror("Failed to open input file");
        return 1;
    }

    outfile = fopen(argv[2], "w");
    if (!outfile) {
        perror("Failed to open output file");
        fclose(yyin);
        return 1;
    }

    if (yyparse() == 0) {
        printf("Parsing completed successfully.\n");
    } else {
        printf("Parsing failed.\n");
    }

    fclose(yyin);
    fclose(outfile);
    return 0;
}