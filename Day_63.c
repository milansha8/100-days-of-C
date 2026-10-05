/*
 * Day 63 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 63 | Q113 (Logic Enhancers)
// Write a program to take an integer array arr and an integer k as inputs. Find the kth smallest element in the array.
// ============================================================================
#include <stdio.h>

int main() {
    int n, k, i, j, arr[100], temp;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter k: ");
    scanf("%d", &k);
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("%d", arr[k - 1]);
    return 0;
}
