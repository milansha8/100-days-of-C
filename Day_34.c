/*
 * Day 34 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 34 | Q67 (Arrays (1D))
// Insert an element in an array at a given position.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], val, pos;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter position (0-based) and value: ");
    scanf("%d %d", &pos, &val);
    for(i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;
    printf("Updated array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

// ============================================================================
// Day 34 | Q68 (Arrays (1D))
// Delete an element from an array.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, arr[100], pos;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter index to delete: ");
    scanf("%d", &pos);
    for(i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    printf("Updated array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
*/
