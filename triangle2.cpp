#include <stdio.h>

int main() {
    int rows, i = 1;

    printf("Enter the number of rows for the triangle: ");
    scanf("%d", &rows);

    while (i <= rows) {
        int j = 1;
        // Print spaces before the stars
        while (j <= rows - i) {
            printf(" ");
            j++;
        }

        int k = 1;
        // Print stars for the current row
        while (k <= 2 * i - 1) {
            printf("*");
            k++;
        }

        printf("\n"); // Move to the next line
        i++; // Move to the next row
    }

    return 0;
}
