#include <stdio.h>

int main() {
    int rows, i, j, space;

    printf("Enter the number of rows for the diamond: ");
    scanf("%d", &rows);

    space = rows - 1;

    // Upper half of the diamond
    for (i = 0; i < rows; i++) {
        for (j = 0; j < space; j++) {
            printf(" ");
        }

        for (j = 0; j <= i; j++) {
            printf("* ");
        }

        printf("\n");
        space--;
    }

    space = 0;

    // Lower half of the diamond
    for (i = rows - 1; i >= 0; i--) {
        for (j = 0; j < space; j++) {
            printf(" ");
        }

        for (j = 0; j <= i; j++) {
            printf("* ");
        }

        printf("\n");
        space++;
    }

    return 0;
}

