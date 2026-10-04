/*
 * Day 59 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 59 | Q109 (Logic Enhancers)
// Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
// ============================================================================
#include <stdio.h>

int main() {
    int n, k, i, j, arr[100], sum, maxSum = -999999;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter k: ");
    scanf("%d", &k);
    for(i = 0; i <= n - k; i++) {
        sum = 0;
        for(j = i; j < i + k; j++) {
            sum += arr[j];
        }
        if(sum > maxSum) maxSum = sum;
    }
    printf("%d", maxSum);
    return 0;
}
