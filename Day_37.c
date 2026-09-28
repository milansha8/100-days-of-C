/*
 * Day 37 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 37 | Q73 (2D Arrays)
// Find the sum of each row of a matrix and store it in an array.
// ============================================================================
#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10], rowSum[10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++) {
        rowSum[i] = 0;
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            rowSum[i] = rowSum[i] + a[i][j];
        }
    }
    printf("Row sums: ");
    for(i = 0; i < r; i++) {
        printf("%d ", rowSum[i]);
    }
    return 0;
}

// ============================================================================
// Day 37 | Q74 (2D Arrays)
// Find the transpose of a matrix.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Transpose:\n");
    for(j = 0; j < c; j++) {
        for(i = 0; i < r; i++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
*/
