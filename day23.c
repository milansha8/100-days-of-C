
// Q45: Write a program to find the sum of the series: 2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms.
#include <stdio.h>

int main() {
    int n, i;
    float sum = 0;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        sum = sum + (float)(2 * i) / (4 * i - 1);
    }
    printf("Sum of the series = %.4f\n", sum);
    return 0;
}

// Q46: Write a program to print the following pattern:
// *****
// *****
// *****
// *****
// *****
#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}