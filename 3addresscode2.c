/*
#include<stdio.h>
#include <string.h>
int main()
{
    char exp[100];
    char op1, op2, op;
    int count=1;
    printf("Enter an expression: ");
    scanf("%s",exp);
    int length = strlen(exp);
    char temp[10];
    for (int i=0;i<length;i++)
    {
        if (exp[i]=='*'||exp[i]=='/'||exp[i]=='+'||exp[i]=='-')
        {
            op=exp[i];
            op1=exp[i-1];
            op2=exp[i+1];
            sprintf(temp,"t%d",count++);
            printf("%s = %c %c %c\n",temp,op1,op,op2);
            exp[i - 1]=temp[0];
            for (int j=i;j<length-2;j++)
               exp[j]=exp[j + 2];
            length-=2;
            i=-1;
        }
    }
    printf("%c = %s\n",exp[0],temp);
    return 0;
}

/*output:
Enter expression: a=b+c*d
t1 = c * d
t2 = b + t1
a = t2

Process returned 0 (0x0)   execution time : 4.914 s
Press any key to continue.
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char exp[100];
    char op1, op2, op;
    int count = 1;

    printf("Enter an expression: ");
    scanf("%s", exp);

    int length = strlen(exp);
    char temp[10];

    // Scan for *, / first (higher precedence)
    for (int i = 0; i < length; i++)
    {
        if (exp[i] == '*' || exp[i] == '/')
        {
            op = exp[i];
            op1 = exp[i - 1];
            op2 = exp[i + 1];

            sprintf(temp, "t%d", count);
            printf("%s =%s%c %c%s%c\n", temp, (isdigit(op1) ? " t" : " "), op1, op, (isdigit(op2) ? " t" : " "), op2);

            exp[i - 1] = '0' + count++;

            // Shift expression left after using exp[i] and exp[i+1]
            for (int j = i; j < length - 2; j++)
                exp[j] = exp[j + 2];

            length -= 2;
            i = -1; // restart scan
        }
    }

    // Now handle + and -
    for (int i = 0; i < length; i++)
    {
        if (exp[i] == '+' || exp[i] == '-')
        {
            op = exp[i];
            op1 = exp[i - 1];
            op2 = exp[i + 1];

            sprintf(temp, "t%d", count);
            printf("%s =%s%c %c%s%c\n", temp, (isdigit(op1) ? " t" : " "), op1, op, (isdigit(op2) ? " t" : " "), op2);

            exp[i - 1] = '0' + count++;

            for (int j = i; j < length - 2; j++)
                exp[j] = exp[j + 2];

            length -= 2;
            i = -1;
        }
    }

    printf("%c = %s\n", exp[0], temp);
    return 0;
}