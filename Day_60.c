/*
 * Day 60 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 60 | Q110 (Logic Enhancers)
// Write a program to take an integer array arr and an integer k as inputs. Find the maximum element in each subarray of size k moving from left to right.
// ============================================================================
#include <stdio.h>

int main() {
    int n, k, i, j, arr[100], max;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter k: ");
    scanf("%d", &k);
    for(i = 0; i <= n - k; i++) {
        max = arr[i];
        for(j = i + 1; j < i + k; j++) {
            if(arr[j] > max) max = arr[j];
        }
        printf("%d ", max);
    }
    return 0;
}
