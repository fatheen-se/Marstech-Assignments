/* Assignment 01 - C Programming with Loop Statement
 * Q4: Inverted Half Pyramid of *
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 5;

    for (i = rows; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
