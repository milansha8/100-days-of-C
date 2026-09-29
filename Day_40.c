/*
 * Day 40 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 40 | Q79 (2D Arrays)
// Perform diagonal traversal of a matrix.
// ============================================================================
#include <stdio.h>

int main() {
    int r, c, i, j, d, a[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    printf("Diagonal traversal: ");
    for(d = 0; d < r + c - 1; d++) {
        for(i = 0; i < r; i++) {
            j = d - i;
            if(j >= 0 && j < c) {
                printf("%d ", a[i][j]);
            }
        }
    }
    return 0;
}

// ============================================================================
// Day 40 | Q80 (2D Arrays)
// Multiply two matrices.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j, k, a[10][10], b[10][10], mul[10][10];
    printf("Enter rows and cols of matrix 1: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of matrix 2: ");
    scanf("%d %d", &r2, &c2);
    if(c1 != r2) {
        printf("Multiplication not possible");
        return 0;
    }
    printf("Enter matrix 1:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);
    printf("Enter matrix 2:\n");
    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);
    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            mul[i][j] = 0;
            for(k = 0; k < c1; k++) {
                mul[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}
*/
