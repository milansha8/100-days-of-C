/*
 * Day 61 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 61 | Q111 (Logic Enhancers)
// Find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print 0.
// ============================================================================
#include <stdio.h>

int main() {
    int n, k, i, j, arr[100], firstNeg;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter k: ");
    scanf("%d", &k);
    for(i = 0; i <= n - k; i++) {
        firstNeg = 0;
        for(j = i; j < i + k; j++) {
            if(arr[j] < 0) {
                firstNeg = arr[j];
                break;
            }
        }
        printf("%d ", firstNeg);
    }
    return 0;
}
