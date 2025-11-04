#include <stdio.h>
int main()
{
    int a = 5;
    int b = a+2;
    return 0;
}
//Constant Propagation: Replaces variables with known constant values at compile time.
/*output:
gcc -c -s constprop.c
gcc -c -s -o2 constprop.c
gedit constprop.s
*/