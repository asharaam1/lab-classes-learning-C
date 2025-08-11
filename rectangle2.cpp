#include <stdio.h>

int main() {
    int rows, cols, i, j;

    printf("Enter the number of rows for the rectangle: ");
    scanf("%d", &rows);

    printf("Enter the number of columns for the rectangle: ");
    scanf("%d", &cols);

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}





