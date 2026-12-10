/*Programming Project 05 - Chap#02 - Page#34 */

#include <stdio.h>

int main(void)
{
    int x, x2, x3, x4, x5, output;
    
    printf("Enter value for x: ");
    scanf("%d", &x);
    
    x2 = x*x;
    x3 = x2*x;
    x4 = x3*x;
    x5 = x4*x;
    
    output = ((3*x5)+(2*x4)-(5*x3)-(x2)+(7*x)-6);
    printf("Output is: %d\n", output);

    return 0;
}