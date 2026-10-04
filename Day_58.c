/*
 * Day 58 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 58 | Q108 (Logic Enhancers)
// Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all elements of nums except nums[i].
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, nums[100], ans[100], prod;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &nums[i]);
    for(i = 0; i < n; i++) {
        prod = 1;
        for(j = 0; j < n; j++) {
            if(i != j) prod = prod * nums[j];
        }
        ans[i] = prod;
    }
    for(i = 0; i < n; i++) printf("%d ", ans[i]);
    return 0;
}
