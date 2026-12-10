/*Programming Project 03 - Chap#02 - Page#34 */

#include<stdio.h>

int main(void)
{
    float volume, radius, pi = 3.14159265f;
    
    printf("Enter Radius of sphere: ");
    scanf("%f", &radius);
    
    volume = (4.0f/3.0f) * pi * radius * radius * radius;
    printf("Volume of sphere: %.1f cubic meters\n", volume);

    return 0; 
}
