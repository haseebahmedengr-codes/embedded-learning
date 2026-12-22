/*Chapter # 3, Page # 46, To illustrate scanf's ability to match patterns*/
/*Adds two fractions*/

#include <stdio.h>

int main(void)
{
    int num1, denom1, num2, denom2, result_num, result_denom;
    
    printf("Enter first fraction: ");
    scanf("%d/%d", &num1, &denom1);
    /*scanf("%d / %d", &num1, &denom1);  Part of Exercises: Section 3.2 --> #6 Pg. 49 */


    printf("Enter second fraction: ");
    scanf("%d/%d", &num2, &denom2);
    /*scanf("%d / %d", &num2, &denom2);    Part of Exercises: Section 3.2 --> #6 Pg. 49 */


    result_num = num1 * denom2 + num2 * denom1;
    result_denom = denom1 * denom2;

    printf("The sum is %d/%d\n", result_num, result_denom);

    return 0;
    
}