/*
 * Day 55 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 55 | Q105 (Logic Enhancers)
// Write a program to take an integer array nums of size n, and print the majority element (appears strictly more than n/2 times). Print -1 if none exists.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, nums[100], count, ans = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &nums[i]);
    for(i = 0; i < n; i++) {
        count = 0;
        for(j = 0; j < n; j++) {
            if(nums[j] == nums[i]) count++;
        }
        if(count > n / 2) {
            ans = nums[i];
            break;
        }
    }
    printf("%d", ans);
    return 0;
}
