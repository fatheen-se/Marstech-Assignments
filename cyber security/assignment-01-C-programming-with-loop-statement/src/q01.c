/* Assignment 01 - C Programming with Loop Statement
 * Q1: Half Pyramid of *
 */
#include <stdio.h>

int main(void)
{
    int i, j, rows;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("\n");

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
