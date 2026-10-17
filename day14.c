
// Q27: Write a program to print the sum of the first n odd numbers.
#include <stdio.h>

int main() {
    int n, i, odd = 1;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        sum = sum + odd;
        odd = odd + 2;
    }
    printf("Sum of first %d odd numbers = %lld\n", n, sum);
    return 0;
}

// Q28: Write a program to print the product of even numbers from 1 to n.
#include <stdio.h>

int main() {
    int n, i;
    long long product = 1;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n < 2) {
        printf("There are no even numbers from 1 to %d\n", n);
        return 0;
    }
    for (i = 2; i <= n; i += 2) {
        product = product * i;
    }
    printf("Product of even numbers = %lld\n", product);
    return 0;
}
