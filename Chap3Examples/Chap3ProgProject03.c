/*Programming Project 03 - Chap#03 - Page#50 */

/* Note: leading zeros in a group are lost because %d reads numbers */

#include <stdio.h>

int main(void)
{
    int gs1_prefix, group_id, publisher, item, check_digit;

    printf("Enter ISBN: ");
    scanf("%d-%d-%d-%d-%d", &gs1_prefix, &group_id, &publisher, &item, &check_digit);

    printf("GS1 prefix: %d\n", gs1_prefix);
    printf("Group identifier: %d\n", group_id);
    printf("Publisher code: %d\n", publisher);
    printf("Item number: %d\n", item);
    printf("Check digit: %d\n", check_digit);

    return 0;
}