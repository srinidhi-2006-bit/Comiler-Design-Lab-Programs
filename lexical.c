//design a lexical analyzer program to identify identifiers,keywords,operators,special symbols in c give input as a expression
#include <stdio.h>
#include <string.h>
#include <ctype.h>

char *keywords[] =
{
    "auto", "break", "case", "char", "const", "continue",
    "default", "do", "double", "else", "enum", "extern",
    "float", "for", "goto", "if", "int", "long",
    "register", "return", "short", "signed", "sizeof",
    "static", "struct", "switch", "typedef", "union",
    "unsigned", "void", "volatile", "while"
};
int isKeyword(char *w)
{
    for (int i = 0; i < 32; i++)
        if (strcmp(w, keywords[i]) == 0)
           return 1;
    return 0;
}
int isOperator(char c)
{
    return (c=='+'||c=='-'||c=='*'||c=='/'||c=='='||c=='<'||c=='>');
}
int isSpecial(char c)
{
    return (c=='('||c==')'||c=='{'||c=='}'||c==';'||c==',');
}
int main()
{
    char expr[100],token[50];
    int i=0, j=0;
    printf("Enter expression:\n");
    fgets(expr, 100, stdin);
    while (expr[i])
    {
        if (isspace(expr[i]))
        {
            i++;
            continue;
        }
        if (isOperator(expr[i]))
        {
            printf("Operator: %c\n", expr[i++]);
        }
        else if (isSpecial(expr[i]))
        {
            printf("Special Symbol: %c\n", expr[i++]);
        }
        else
        {
            j = 0;
            while (isalnum(expr[i]) || expr[i]=='_')
            {
                token[j++] = expr[i++];
            }
            token[j] = '\0';
            if (isKeyword(token))
               printf("Keyword: %s\n", token);
            else if (isalpha(token[0]) || token[0]=='_')
               printf("Identifier: %s\n", token);
            else
               printf("Number: %s\n", token);
        }
    }
    return 0;
}


/*output:
Enter expression:
(a+b-auto)
Special Symbol: (
Identifier: a
Operator: +
Identifier: b
Operator: -
Keyword: auto
Special Symbol: )

Process returned 0 (0x0)   execution time : 9.914 s
Press any key to continue.
*/
