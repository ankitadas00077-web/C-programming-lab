/*write a c program to read multiple positive and negetive elements into an array and
 separate the positive and negative elements. Display all positive elements first,
followed by all negative elements, without using any sorting method or user- defined
function.*/
#include <stdio.h>

int main()
{
    int numbers[100];
    int n, i;

    printf("Enter the number of elements (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("Positive elements: ");
    for (i = 0; i < n; i++) {
        if (numbers[i] > 0) {
            printf("%d ", numbers[i]);
        }
    }

    printf("\nNegative elements: ");
    for (i = 0; i < n; i++) {
        if (numbers[i] < 0) {
            printf("%d ", numbers[i]);
        }
    }

    printf("\n");
    return 0;
}
