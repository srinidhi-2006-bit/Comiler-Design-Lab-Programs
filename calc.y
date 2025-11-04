%{
#include <stdio.h>
#include <stdlib.h>

int yylex();
int yyerror(const char *s);
%}

%token NUMBER

%left '+' '-'
%left '*' '/'
%left UMINUS

%%

input:
    /* empty */
    | input line
    ;

line:
    '\n'
    | expr '\n'      { printf("= %d\n", $1); }
    ;

expr:
    NUMBER           { $$ = $1; }
    | expr '+' expr  { $$ = $1 + $3; }
    | expr '-' expr  { $$ = $1 - $3; }
    | expr '*' expr  { $$ = $1 * $3; }
    | expr '/' expr  { 
                        if ($3 == 0) {
                            yyerror("division by zero");
                            $$ = 0;
                        } else {
                            $$ = $1 / $3;
                        }
                     }
    | '-' expr %prec UMINUS  { $$ = -$2; }
    | '(' expr ')'    { $$ = $2; }
    ;

%%

int yyerror(const char *s) 
{
    printf("Error: %s\n", s);
    return 0;
}

int main()
{
    printf("Enter expressions, one per line (Ctrl+D to quit):\n");
    yyparse();
    return 0;
}


/*output:
sudo apt update
sudo apt install flex bison gcc build-essential

cvr@cvr-H610M-K-DDR4:~$ yacc -d calc.y
cvr@cvr-H610M-K-DDR4:~$ lex calc.l
cvr@cvr-H610M-K-DDR4:~$ gcc y.tab.c lex.yy.c -o calc -ll
cvr@cvr-H610M-K-DDR4:~$ ./calc
Enter expressions, one per line (Ctrl+D to quit):
2+3*5
= 17
*/
