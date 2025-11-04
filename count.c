//write a program to count no of lines,whitespaces and no of characters from a given file in c
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    FILE *fp;
    char filename[100];
    char ch;
    int l=0;
    int ws=0;
    int c=0;
    printf("Enter the filename: ");
    scanf("%s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Could not open file %s",filename);
    }
    else
    {
        while ((ch = fgetc(fp)) != EOF)
        {
            c++;
            if (ch == '\n')
            {
                l++;
            }
            else if (isspace(ch))
            {
                ws++;
            }
        }
        printf("Number of lines: %d\n", l);
        printf("Number of white spaces: %d\n", ws);
        printf("Number of characters: %d\n", c);
    }
    return 0;
}
/*output.txt:
hi hello welcome
this is srinidhi
from csd-b
*/
/*output:
Enter the filename: output.txt
Number of lines: 3
Number of white spaces: 5
Number of characters: 45
*/
