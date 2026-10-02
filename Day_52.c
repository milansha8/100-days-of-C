/*
 * Day 52 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 52 | Q102 (Logic Enhancers)
// Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x (ceil of x). Print -1 if it does not exist.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], x, ans = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter x: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++) {
        if(arr[i] >= x) {
            ans = i;
            break;
        }
    }
    printf("%d", ans);
    return 0;
}
