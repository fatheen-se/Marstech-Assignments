/* Assignment 01 - C Programming with Loop Statement
 * Q3: Half Pyramid of Alphabets
 */
#include <stdio.h>

int main(void)
{
    int i, j;
    int rows = 5;
    char ch;

    for (i = 1; i <= rows; i++) {
        ch = (char)('A' + i - 1);
        for (j = 1; j <= i; j++) {
            printf("%c ", ch);
        }
        printf("\n");
    }

    return 0;
}
