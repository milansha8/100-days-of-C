/*
 * Day 68 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 68 | Q118 (Logic Enhancers)
// Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], totalSum, arrSum = 0;
    printf("Enter size n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        arrSum += arr[i];
    }
    totalSum = n * (n + 1) / 2;
    printf("%d", totalSum - arrSum);
    return 0;
}
