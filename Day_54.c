/*
 * Day 54 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 54 | Q104 (Logic Enhancers)
// Write a Program to take a positive integer n as input, and find the pivot integer x such that sum from 1 to x equals sum from x to n. Print x or -1.
// ============================================================================
#include <stdio.h>

int main() {
    int n, x, total, leftSum, rightSum, ans = -1;
    printf("Enter n: ");
    scanf("%d", &n);
    total = n * (n + 1) / 2;
    for(x = 1; x <= n; x++) {
        leftSum = x * (x + 1) / 2;
        rightSum = total - leftSum + x;
        if(leftSum == rightSum) {
            ans = x;
            break;
        }
    }
    printf("%d", ans);
    return 0;
}
