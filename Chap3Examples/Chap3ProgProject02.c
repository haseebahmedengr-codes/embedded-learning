/*Programming Project 02 - Chap#03 - Page#50 */

#include <stdio.h>

int main(void)
{

    int item, mm, dd, yyyy;
    float price;

    printf("Enter item number: ");
    scanf("%d", &item);

    printf("Enter unit price: ");
    scanf("%f", &price);

    printf("Enter purchase date (mm/dd/yyyy): ");
    scanf("%d/%d/%d", &mm, &dd, &yyyy);

    printf("\nItem\t\tUnit\t\tPurchase\n");
    printf("\t\tPrice\t\tDate\n");
    printf("%-16d$%7.2f\t%02d/%02d/%04d\n", item, price, mm, dd, yyyy);

    return 0;
}
