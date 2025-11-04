#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void generateAssembly(char op,char arg1[],char arg2[],char result[])
{
    if(op=='+')
    {
        printf("MOV R0,%s\n",arg1);
        printf("ADD R0,%s\n",arg2);
        printf("MOV %s,R0\n",result);
    }
    else if(op=='-')
    {
        printf("MOV R0,%s\n",arg1);
        printf("SUB R0,%s\n",arg2);
        printf("MOV %s,R0\n",result);
    }
    else if(op=='*')
    {
        printf("MOV R0,%s\n",arg1);
        printf("MUL R0,%s\n",arg2);
        printf("MOV %s,R0\n",result);
    }
    else if(op=='/')
    {
        printf("MOV R0,%s\n",arg1);
        printf("DIV R0,%s\n",arg2);
        printf("MOV %s,R0\n",result);
    }
    else
    {
        printf("unsupported operator:%c\n",op);
    }
}
int main()
{
    char line[100];
    char result[10],arg1[10],arg2[10],op;
    printf("Enter Three Address code(end with exit):\n");
    while(1)
    {
        fgets(line,sizeof(line),stdin);
        if(strncmp(line,"exit",4)==0)
            break;
        if(sscanf(line," %19[^=] = %19s %c %19s",result,arg1,&op,arg2)==4)
        {
            generateAssembly(op,arg1,arg2,result);
        }
        else
        {
            printf("Invalid TAC format use result=arg1 op arg2\n");
        }
    }
    return 0;
}
/*output:
Enter Three Address code(end with exit):
t1 = c * d
t2 = b + t1
exit

MOV R0,c
MUL R0,d
MOV t1 ,R0
MOV R0,b
ADD R0,t1
MOV t2 ,R0
*/
