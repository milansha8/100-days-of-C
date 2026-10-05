/*
 * Day 62 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 62 | Q112 (Logic Enhancers)
// Find the maximum sum of any contiguous subarray using Kadane's algorithm.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], maxSoFar, currMax;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    maxSoFar = arr[0];
    currMax = arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] > currMax + arr[i])
            currMax = arr[i];
        else
            currMax = currMax + arr[i];
        if(currMax > maxSoFar)
            maxSoFar = currMax;
    }
    printf("%d", maxSoFar);
    return 0;
}
