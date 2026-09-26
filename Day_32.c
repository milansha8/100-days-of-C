/*
 * Day 32 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 32 | Q63 (Arrays (1D))
// Merge two arrays.
// ============================================================================
#include <stdio.h>

int main() {
    int n1, n2, i, a[100], b[100], c[200];
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter elements: ");
    for(i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
        c[i] = a[i];
    }
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    printf("Enter elements: ");
    for(i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
        c[n1 + i] = b[i];
    }
    printf("Merged array: ");
    for(i = 0; i < n1 + n2; i++) {
        printf("%d ", c[i]);
    }
    return 0;
}

// ============================================================================
// Day 32 | Q64 (Arrays (1D))
// Find the digit that occurs the most times in an integer number.
// ============================================================================
/*
#include <stdio.h>

int main() {
    long long num;
    int freq[10] = {0}, rem, i, maxFreq = 0, maxDigit = 0;
    printf("Enter a number: ");
    scanf("%lld", &num);
    if(num < 0) num = -num;
    if(num == 0) freq[0] = 1;
    while(num > 0) {
        rem = num % 10;
        freq[rem]++;
        num = num / 10;
    }
    for(i = 0; i < 10; i++) {
        if(freq[i] > maxFreq) {
            maxFreq = freq[i];
            maxDigit = i;
        }
    }
    printf("Most frequent digit: %d", maxDigit);
    return 0;
}
*/
