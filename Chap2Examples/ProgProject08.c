/*Programming Project 08 - Chap#02 - Page#35 */

#include <stdio.h>

int main (void)
{
    float loan, rate, payment, monthly_rate, balance; 
    
    printf("Enter amount of loan: ");
    scanf("%f", &loan);

    printf("Enter interest rate: ");
    scanf("%f", &rate);

    printf("Enter monthly payment: ");
    scanf("%f", &payment);

    monthly_rate = (rate / 100.0f) / 12.0f;

    balance = loan;
    
    balance = balance + balance * monthly_rate - payment;
    printf("Balance remaining after first payment: $%.2f\n", balance);

    balance = balance + balance * monthly_rate - payment;
    printf("Balance remaining after second payment: $%.2f\n", balance);

    balance = balance + balance * monthly_rate - payment;
    printf("Balance remaining after third payment: $%.2f\n", balance);

    
    return 0;
}