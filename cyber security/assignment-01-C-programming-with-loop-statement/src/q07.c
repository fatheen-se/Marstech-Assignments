/* Assignment 01 - C Programming with Loop Statement
 * Q7: Full Pyramid of Numbers
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 5;

    for (i = 1; i <= rows; i++) {
        /* Leading spaces */
        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }
        /* Numbers going up: i to 2i-1 */
        for (j = i; j <= 2 * i - 1; j++) {
            printf("%d ", j);
        }
        /* Numbers going down: 2i-2 to i */
        for (j = 2 * i - 2; j >= i; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}
