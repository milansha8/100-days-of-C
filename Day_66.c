/*
 * Day 66 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 66 | Q116 (Logic Enhancers)
// Write a program to take an integer array nums (positive integers) and target. Find two distinct indices i and j such that nums[i] + nums[j] == target. Print i and j separated by space, or -1 -1 if no solution exists.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, nums[100], target, found = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &nums[i]);
    printf("Enter target: ");
    scanf("%d", &target);
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(nums[i] + nums[j] == target) {
                printf("%d %d", i, j);
                found = 1;
                break;
            }
        }
        if(found == 1) break;
    }
    if(found == 0) printf("-1 -1");
    return 0;
}
