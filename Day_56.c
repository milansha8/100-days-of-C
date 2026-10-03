/*
 * Day 56 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 56 | Q106 (Logic Enhancers)
// Find the next greater element for each element of the array using brute force (nested loop). Print comma separated.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, arr[100], next;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    for(i = 0; i < n; i++) {
        next = -1;
        for(j = i + 1; j < n; j++) {
            if(arr[j] > arr[i]) {
                next = arr[j];
                break;
            }
        }
        printf("%d", next);
        if(i < n - 1) printf(", ");
    }
    return 0;
}
