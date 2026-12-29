/* Assignment 01 - C Programming with Loop Statement
 * Q8: Inverted Full Pyramid of *
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 5;

    for (i = rows; i >= 1; i--) {
        /* Leading spaces */
        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        /* Odd number of stars: 9, 7, 5, 3, 1 */
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
