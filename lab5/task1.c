#include <stdio.h>

#define N 8

static int antiDiagCol(int idx) {
    return (N - 1) - idx;
}

void sortAntiDiagonalInsertionLeft(int a[N][N], int n) {
    for (int i = 1; i < n; i++) {
        int rKey = i;
        int cKey = antiDiagCol(i);
        int key = a[rKey][cKey];

        int pos = 0;
        while (pos < i && a[pos][antiDiagCol(pos)] <= key) {
            pos++;
        }

        for (int j = i; j > pos; j--) {
            a[j][antiDiagCol(j)] = a[j - 1][antiDiagCol(j - 1)];
        }

        a[pos][antiDiagCol(pos)] = key;
    }
}

void printMatrix(int a[N][N], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%5d", a[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int a[N][N] = {
        { 14,   9,  23,   5,  11,  31,   2,  17},
        {  8,  19,   3,  27,  16,   6,   4,  22},
        { 12,   7,  18,  10,   1,  29,  15,   9},
        { 25,  13,   4,  20,  12,   8,  11,   6},
        {  3,  16,  28,   7,   4,  14,  19,   5},
        { 21,   2,  11,  15,  35,   9,   7,  13},
        {  6,  18,  24,   8,  13,  10,  26,   1},
        { 19,  12,   5,  17,   9,  22,  14,   8}
    };

    printf("Initial %dx%d matrix:\n", N, N);
    printMatrix(a, N);

    sortAntiDiagonalInsertionLeft(a, N);

    printf("\nMatrix after sorting secondary diagonal in non-decreasing order:\n");
    printMatrix(a, N);

    return 0;
}