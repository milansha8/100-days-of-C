/*
 * Day 69 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 69 | Q119 (Logic Enhancers)
// Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], seen[1000] = {0};
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(seen[arr[i]] == 1) {
            printf("%d", arr[i]);
            break;
        }
        seen[arr[i]] = 1;
    }
    return 0;
}
