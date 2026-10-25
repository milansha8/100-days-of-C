
// Q43: Write a program to check if a number is a strong number.
#include <stdio.h>

int main() {
    int n, temp, digit, i;
    long long sum = 0, fact;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        fact = 1;
        for (i = 1; i <= digit; i++) {
            fact = fact * i;
        }
        sum = sum + fact;
        temp = temp / 10;
    }
    if (sum == n)
        printf("%d is a Strong number\n", n);
    else
        printf("%d is Not a Strong number\n", n);
    return 0;
}

// Q44: Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + ... up to n terms.
#include <stdio.h>

int main() {
    int n, i;
    float sum = 0;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i == 1)
            sum = sum + 1;                       // first term is just 1
        else
            sum = sum + (float)(2 * i - 1) / (2 * i);   // 3/4, 5/6, 7/8 ...
    }
    printf("Sum of the series = %.4f\n", sum);
    return 0;
}
