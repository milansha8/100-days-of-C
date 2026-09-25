/*
 * Day 28 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 28 | Q55 (Nested Loops without Arrays/Strings)
// Write a program to print all the prime numbers from 1 to n.
// ============================================================================
#include <stdio.h>

int main() {
    int n, i, j, isPrime;
    printf("Enter n: ");
    scanf("%d", &n);
    for(i = 2; i <= n; i++) {
        isPrime = 1;
        for(j = 2; j <= i / 2; j++) {
            if(i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if(isPrime == 1) {
            printf("%d ", i);
        }
    }
    return 0;
}

// ============================================================================
// Day 28 | Q56 (Arrays (1D))
// Read and print elements of a one-dimensional array.
// ============================================================================
/*
#include <stdio.h>

int main() {
    int n, i, arr[100];
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Array elements are: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
*/
