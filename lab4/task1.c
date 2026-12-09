#include <stdio.h>

#define ROWS 8
#define COLS 9

int binarySearchAlg1(int length, double a[][COLS], int isRow, int fixedIdx, double x) {
    int left = 0;
    int right = length - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        double current = isRow ? a[fixedIdx][mid] : a[mid][fixedIdx];

        if (current == x) {
            return mid;
        } else if (x < current) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return -1;
}

int main(void) {
    double a[ROWS][COLS] = {
        { 1.5,  2.1,  2.2,  3.0,  4.0,  6.4,  7.5,  8.0,  12.1},
        { 2.2,  3.8,  7.0,  8.1,  14.3, 15.5, 17.7, 22.5, 23.7},
        { 5.0,  6.4,  6.6,  7.5,  8.1,  9.2,  10.3,  10.8, 11.2},
        { 9.4,  13.9,  13.9,  14.1,  14.5,  15.0,  16.8,  18.2,  19.5},
        { 10.5, 11.3,  14.5,  14.6,  15.7,  16.0,  17.1,  18.5,  19.3},
        { 11.5, 12.7, 13.2, 15.4, 26.6, 27.0, 27.8, 38.9, 39.4},
        { 12.5, 22.3,  24.8,  35.3,  36.1,  40.5, 48.5, 48.6, 59.2},
        { 12.5, 12.5, 12.9, 15.0, 18.2, 21.0, 21.0, 25.5, 30.0}
    };

    double x = 12.5;

    printf("Matrix A[%d][%d]:\n", ROWS, COLS);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%7.2f ", a[i][j]);
        }
        printf("\n");
    }

    printf("\nTarget value X = %.2f\n", x);

    int foundCol = binarySearchAlg1(COLS, a, 1, ROWS - 1, x);
    if (foundCol != -1) {
        printf("Last row (row %d): found at coordinates (%d, %d)\n", ROWS - 1, ROWS - 1, foundCol);
    } else {
        printf("Last row (row %d): not found\n", ROWS - 1);
    }

    int foundRow = binarySearchAlg1(ROWS, a, 0, 0, x);
    if (foundRow != -1) {
        printf("First column (column 0): found at coordinates (%d, %d)\n", foundRow, 0);
    } else {
        printf("First column (column 0): not found\n");
    }

    return 0;
}