/*
 * Day 31 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 31 | Q61 (Arrays (1D))
// Search for an element in an array using linear search.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], key, found = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++) {
        if(arr[i] == key) {
            printf("Found at index %d", i);
            found = 1;
            break;
        }
    }
    if(found == 0) printf("Not found");
    return 0;
}

// ============================================================================
// Day 31 | Q62 (Arrays (1D))
// Reverse an array without taking extra space.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, arr[100], temp;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n / 2; i++) {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
    printf("Reversed array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
*/
