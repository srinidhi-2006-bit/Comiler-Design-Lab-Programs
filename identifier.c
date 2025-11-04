//write a c program to test whether a given identifier is valid or not


#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() 
{
    char id[100];
    printf("Enter an identifier: ");
    scanf("%[^\n]", id);
    char *keywords[] = {"auto", "break", "case", "char", "const", "continue", "default", "do",
                        "double", "else", "enum", "extern", "float", "for", "goto", "if",
                        "int", "long", "register", "return", "short", "signed", "sizeof", "static",
                        "struct", "switch", "typedef", "union", "unsigned", "void", "volatile", "while"};
    if (id[0] == '\0') {
        printf("%s is not a valid identifier.\n", id);
        return 0;
    }
    for (int i = 0; i < 32; i++) 
    {
        if (strcmp(id,keywords[i]) == 0) 
        {
            printf("%s is a keyword and cannot be used as an identifier.\n", id);
            return 0;
        }
    }
    if (!isalpha(id[0]) && id[0] != '_') 
    {
        printf("%s is not a valid identifier.\n", id);
        return 0;
    }
    for (int i = 1; id[i] != '\0'; i++) 
    {
        if (!isalnum(id[i]) && id[i] != '_') 
        {
            printf("%s is not a valid identifier.\n", id);
            return 0;
        }
    }
    printf("%s is a valid identifier.\n", id);
    return 0;
}
