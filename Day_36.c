/*
 * Day 36 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 36 | Q71 (2D Arrays)
// Read and print a matrix.
// ============================================================================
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
    printf("Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}

// ============================================================================
// Day 36 | Q72 (2D Arrays)
// Find the sum of all elements in a matrix.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10], sum = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            sum = sum + a[i][j];
        }
    }
    printf("Sum = %d", sum);
    return 0;
}
*/
