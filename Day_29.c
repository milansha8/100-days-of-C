/*
 * Day 29 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 29 | Q57 (Arrays (1D))
// Find the sum of array elements.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], sum = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("Sum = %d", sum);
    return 0;
}

// ============================================================================
// Day 29 | Q58 (Arrays (1D))
// Find the maximum and minimum element in an array.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, arr[100], max, min;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    max = arr[0];
    min = arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }
    printf("Max = %d, Min = %d", max, min);
    return 0;
}
*/
