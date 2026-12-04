#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int mat[n][n];
    int primarySum = 0, secondarySum = 0;

    // Read the matrix and calculate diagonal sums
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {..      scanf("%d", &mat[i][j]);

            // Primary diagonal condition (row == column)
            if (i == j) {
                primarySum += mat[i][j];
            }

            // Secondary diagonal condition (row + column == n - 1)
            if (i + j == n - 1) {
                secondarySum += mat[i][j];
            }
        }
    }

    int totalSum = primarySum + secondarySum;

    // If n is odd, subtract the overlapping center element once
    if (n % 2 != 0) {
        totalSum -= mat[n / 2][n / 2];
    }

    printf("Primary Diagonal Sum = %d\n", primarySum);
    printf("Secondary Diagonal Sum = %d\n", secondarySum);
    printf("Total Diagonal Sum = %d\n", totalSum);

    return 0;
}