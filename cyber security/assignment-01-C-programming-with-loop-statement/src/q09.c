/* Assignment 01 - C Programming with Loop Statement
 * Q9: Pascal's Triangle
 */
#include <stdio.h>

int main(void)
{
    int i, j, c;
    int rows = 6;

    for (i = 0; i < rows; i++) {
        /* Leading spaces */
        for (j = 0; j < rows - i - 1; j++) {
            printf("  ");
        }
        c = 1;
        for (j = 0; j <= i; j++) {
            printf("%4d", c);
            c = c * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}

