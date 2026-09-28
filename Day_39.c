/*
 * Day 39 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 39 | Q77 (2D Arrays)
// Check if the elements on the diagonal of a matrix are distinct.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, a[10][10], distinct = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(a[i][i] == a[j][j]) {
                distinct = 0;
                break;
            }
        }
    }
    if(distinct == 1) printf("Distinct");
    else printf("Not Distinct");
    return 0;
}

// ============================================================================
// Day 39 | Q78 (2D Arrays)
// Find the sum of main diagonal elements for a square matrix.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, j, a[10][10], sum = 0;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if(i == j) sum = sum + a[i][j];
        }
    }
    printf("Main diagonal sum = %d", sum);
    return 0;
}
*/
