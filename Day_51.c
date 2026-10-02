/*
 * Day 51 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 51 | Q101 (Logic Enhancers)
// Write a Program to take a sorted array (say nums[]) and an integer (say target) as inputs. Print the index of first and last occurrence. Print -1, -1 if target is not present.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, nums[100], target, first = -1, last = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for(i = 0; i < n; i++) scanf("%d", &nums[i]);
    printf("Enter target: ");
    scanf("%d", &target);
    for(i = 0; i < n; i++) {
        if(nums[i] == target) {
            if(first == -1) first = i;
            last = i;
        }
    }
    printf("%d, %d", first, last);
    return 0;
}
