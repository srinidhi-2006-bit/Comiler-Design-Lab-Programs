//write a c program to check for keyword

#include<stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char id[100];
    printf("Enter an identifier to check whether it is a keyword or not:");
    scanf("%[^\n]", id);
    char *keywords[] = {"auto", "break", "case", "char", "const", "continue", "default", "do",
                        "double", "else", "enum", "extern", "float", "for", "goto", "if",
                        "int", "long", "register", "return", "short", "signed", "sizeof", "static",
                        "struct", "switch", "typedef", "union", "unsigned", "void", "volatile", "while"};

    for (int i = 0; i < 32; i++)
    {
        if (strcmp(id,keywords[i]) == 0)
        {
            printf("%s is a keyword\n", id);
            return 0;
        }

    }
    printf("%s is not a keyword\n",id);
    return 0;
}
