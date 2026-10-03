/*
 * Day 57 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 57 | Q107 (Logic Enhancers)
// Find the previous greater element for each element of the array using brute force (nested loop). Print comma separated.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, arr[100], prev;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    for(i = 0; i < n; i++) {
        prev = -1;
        for(j = i - 1; j >= 0; j--) {
            if(arr[j] > arr[i]) {
                prev = arr[j];
                break;
            }
        }
        printf("%d", prev);
        if(i < n - 1) printf(", ");
    }
    return 0;
}
