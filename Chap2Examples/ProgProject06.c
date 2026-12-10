/*Programming Project 06 - Chap#02 - Page#34 */

#include <stdio.h>

int main(void)
{
    int x, output;
    
    printf("Enter value for x: ");
    scanf("%d", &x);
    
    output = ((((3*x+2)*x-5)*x-1)*x+7)*x-6;
    printf("Output is: %d\n", output);

    return 0;
}