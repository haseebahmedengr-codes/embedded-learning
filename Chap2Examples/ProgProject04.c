/*Programming Project 04 - Chap#02 - Page#34 */

#include <stdio.h>
#define TAX_RATE 0.05f

int main(void)
{
 float amount, tax, WithTax;

 printf("Enter an amount: ");
 scanf("%f", &amount);

 tax = amount * TAX_RATE;
 WithTax    = amount + tax;
 printf("With tax added: $%.2f\n", WithTax); 
 return 0;
}