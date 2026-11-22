//wcp to print a triangle with palindrome numbers.
#include<stdio.h>
int main() {
    int rows;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) {
        // Print leading spaces to center the triangle
        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        // Print numbers increasing from 1 to i
        for (int number = 1; number <= i; number++) {
            printf("%d", number);
        }

        // Print numbers decreasing from i - 1 to 1
        for (int number = i - 1; number >= 1; number--) {
            printf("%d", number);
        }

        printf("\n");
    }

    return 0;
}
