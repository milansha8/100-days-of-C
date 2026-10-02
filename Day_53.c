/*
 * Day 53 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 53 | Q103 (Logic Enhancers)
// Write a Program to take an array of integers as input, calculate the pivot index where the sum of numbers strictly to the left equals the sum strictly to the right. Print leftmost pivot index or -1.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], total = 0, leftSum = 0, pivot = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
    }
    for(i = 0; i < n; i++) {
        if(leftSum == total - leftSum - arr[i]) {
            pivot = i;
            break;
        }
        leftSum += arr[i];
    }
    printf("%d", pivot);
    return 0;
}
