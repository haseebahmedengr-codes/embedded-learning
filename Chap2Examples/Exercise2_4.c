/* Condense the dweight.c program by
1. Replacing the assignments to height, length and width with initializers
2. Removing the weight variable, instead calculate (volume+165)/166 within the last printf */

#include <stdio.h>

int main(void)
{
    int height = 8, length = 12, width =10, volume;

    volume = height * length * width;
    
    printf("Dimensions: %dx%dx%d\n", length, width, height);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", (volume + 165) / 166);

    return 0;
}