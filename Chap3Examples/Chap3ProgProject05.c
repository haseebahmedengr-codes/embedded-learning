/*Programming Project 05 - Chap#03 - Page#50-51 */

#include <stdio.h>

int main(void)
{
    int a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p;        /* the 16 cells */
    int row1_sum, row2_sum, row3_sum, row4_sum;                /* row sum */
    int column1_sum, column2_sum, column3_sum, column4_sum;    /* column sum */
    int diagonal1_sum, diagonal2_sum;                          /* diagonal sum */ 
    
    printf("Enter the numbers from 1 to 16 in any order:\n");
    scanf("%d%d%d%d%d%d%d%d%d%d%d%d%d%d%d%d", 
           &a, &b, &c, &d, &e, &f, &g, &h, 
           &i, &j, &k, &l, &m, &n, &o, &p);

    printf("%2d %2d %2d %2d\n", a, b, c, d);
    printf("%2d %2d %2d %2d\n", e, f, g, h);
    printf("%2d %2d %2d %2d\n", i, j, k, l);
    printf("%2d %2d %2d %2d\n", m, n, o, p);

    row1_sum = a + b + c + d;
    row2_sum = e + f + g + h;
    row3_sum = i + j + k + l;
    row4_sum = m + n + o + p;

    column1_sum = a + e + i + m;
    column2_sum = b + f + j + n;
    column3_sum = c + g + k + o;
    column4_sum = d + h + l + p;

    diagonal1_sum = a + f + k + p;
    diagonal2_sum = d + g + j + m;

    printf("Row sums: %d %d %d %d\n", row1_sum, row2_sum, row3_sum, row4_sum);
    printf("Column sums: %d %d %d %d\n", column1_sum, column2_sum, column3_sum, column4_sum);
    printf("Diagonal sums: %d %d\n", diagonal1_sum, diagonal2_sum);
    
    return 0;
}