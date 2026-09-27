/*
 * Day 35 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 35 | Q69 (Arrays (1D))
// Find the second largest element in an array.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], max1, max2;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    max1 = max2 = -999999;
    for(i = 0; i < n; i++) {
        if(arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if(arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }
    printf("Second largest = %d", max2);
    return 0;
}

// ============================================================================
// Day 35 | Q70 (Arrays (1D))
// Rotate an array to the right by k positions.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, k, i, j, arr[100], last;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter k: ");
    scanf("%d", &k);
    k = k % n;
    for(i = 0; i < k; i++) {
        last = arr[n - 1];
        for(j = n - 1; j > 0; j--) {
            arr[j] = arr[j - 1];
        }
        arr[0] = last;
    }
    printf("Rotated array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
*/
