all: formlang

formlang: lexer.l parser.y
	flex lexer.l
	bison -d -o parser.c parser.y
	gcc -o formlang lex.yy.c parser.c main.c

run: formlang
	./formlang sample.formlang output.html

clean:
	rm -f lex.yy.c y.tab.* formlang output.html

