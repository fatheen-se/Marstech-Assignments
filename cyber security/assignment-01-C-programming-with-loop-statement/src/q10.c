/* Assignment 01 - C Programming with Loop Statement
 * Q10: Floyd's Triangle
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 4;
    int num = 1;

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }

    return 0;
}
