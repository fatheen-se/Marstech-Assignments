/* Assignment 01 - C Programming with Loop Statement
 * Q2: Half Pyramid of Numbers
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 5;

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}
