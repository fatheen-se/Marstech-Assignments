/* Assignment 01 - C Programming with Loop Statement
 * Q6: Full Pyramid of *
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 5;

    for (i = 1; i <= rows; i++) {
        /* Leading spaces to center the row */
        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        /* Odd number of stars: 1, 3, 5, ... */
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
