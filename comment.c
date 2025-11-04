//write a c program to identify single line comment or multiple line comment by reading a sentence


#include <stdio.h>
#include <string.h>
int main() 
{
    char sen[100];
    int flag=1;
    printf("Enter a sentence: ");
    scanf("%[^\n]",sen);
    for(int i=0;sen[i]!='\0';i++) 
    {
        if(sen[i]=='/' && sen[i+1]=='/') 
        {
            printf("Single-line comment \n");
            return 0;
        }
        if(sen[i]=='/' && sen[i+1]=='*') 
        {
            printf("Start of multi-line comment \n");
        }
        if(sen[i]=='*' && sen[i+1] =='/') 
        {
             printf("End of multi-line comment \n");
        }
      }
    return 0;
}
