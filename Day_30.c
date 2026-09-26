/*
 * Day 30 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 30 | Q59 (Arrays (1D))
// Count even and odd numbers in an array.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, arr[100], even = 0, odd = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("Even = %d, Odd = %d", even, odd);
    return 0;
}

// ============================================================================
// Day 30 | Q60 (Arrays (1D))
// Count positive, negative, and zero elements in an array.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, arr[100], pos = 0, neg = 0, zero = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] > 0) pos++;
        else if(arr[i] < 0) neg++;
        else zero++;
    }
    printf("Positive = %d, Negative = %d, Zero = %d", pos, neg, zero);
    return 0;
}
*/
