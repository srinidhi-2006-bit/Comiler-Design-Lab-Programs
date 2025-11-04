#include<stdio.h>
int main()
{
    int a=5;
    int b=a++;
    return 0;
}
//Constant Folding: Evaluates constant expressions at compile time.
/*output:
gcc -c -s constfold.c
gcc -c -s -o2 constfold.c
gedit constfold.s
*/