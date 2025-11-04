#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char str[100];
int i;
void A()
{
    if(str[i]=='a')
        i++;
}
void S()
{
    A();
    i++;
    if(str[i]=='b')
        i++;
}

void main()
{
    printf("Enter string: ");
    scanf("%s",str);
    i=0;
    S();
    if (str[i]== '$')
        printf("Parsing successful.\n");
    else
        printf("Parsing unsuccessful\n");
}

/*output:
Enter string: ab$
Parsing successful.
*/