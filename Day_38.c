/*
 * Day 38 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 38 | Q75 (2D Arrays)
// Add two matrices.
// ============================================================================
#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10], b[10][10], sum[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    printf("Sum matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}

// ============================================================================
// Day 38 | Q76 (2D Arrays)
// Check if a matrix is symmetric.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, j, a[10][10], flag = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(a[i][j] != a[j][i]) {
                flag = 0;
                break;
            }
        }
    }
    if(flag == 1) printf("Symmetric");
    else printf("Not Symmetric");
    return 0;
}
*/
