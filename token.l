%{
#include <stdio.h>
%}

%%
"if"        { printf("KEYWORD: %s\n", yytext); }
"else"      { printf("KEYWORD: %s\n", yytext); }
"while"     { printf("KEYWORD: %s\n", yytext); }
"return"    { printf("KEYWORD: %s\n", yytext); }

[a-zA-Z_][a-zA-Z0-9_]*    { printf("IDENTIFIER: %s\n", yytext); }

[0-9]+(\.[0-9]+)?         { printf("NUMBER: %s\n", yytext); }

"=="|"!="|"<="|">="       { printf("OPERATOR: %s\n", yytext); }
"+"|"-"|"*"|"/"|"="       { printf("OPERATOR: %s\n", yytext); }
"<"|">"                   { printf("OPERATOR: %s\n", yytext); }

";"                       { printf("SEMICOLON: %s\n", yytext); }
","                       { printf("COMMA: %s\n", yytext); }
"("                       { printf("LPAREN: %s\n", yytext); }
")"                       { printf("RPAREN: %s\n", yytext); }
"{"                       { printf("LBRACE: %s\n", yytext); }
"}"                       { printf("RBRACE: %s\n", yytext); }

[ \t\n]+                  { /* Ignore whitespace */ }

.                         { printf("UNKNOWN: %s\n", yytext); }

%%

int main(int argc, char **argv)
{
    yylex();
    return 0;
}

/*output:
cvr@cvr-H610M-K-DDR4:~$ lex token.l
cvr@cvr-H610M-K-DDR4:~$ gcc lex.yy.c -ll -o token
cvr@cvr-H610M-K-DDR4:~$ ./token
if a>b print(a) else print(b)
KEYWORD: if
IDENTIFIER: a
OPERATOR: >
IDENTIFIER: b
IDENTIFIER: print
LPAREN: (
IDENTIFIER: a
RPAREN: )
KEYWORD: else
IDENTIFIER: print
LPAREN: (
IDENTIFIER: b
RPAREN: )
*/
