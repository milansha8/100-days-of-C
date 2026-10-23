
// Q39: Write a program to find the product of odd digits of a number.
#include <stdio.h>

int main() {
    int n, digit, found = 0;
    long long product = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) n = -n;
    while (n > 0) {
        digit = n % 10;
        if (digit % 2 != 0) {
            product = product * digit;
            found = 1;
        }
        n = n / 10;
    }
    if (found)
        printf("Product of odd digits = %lld\n", product);
    else
        printf("No odd digits found\n");
    return 0;
}

// Q40: Write a program to find the 1's complement of a binary number and print it.
#include <stdio.h>

int main() {
    long long n, p = 1, temp;
    printf("Enter a binary number: ");
    scanf("%lld", &n);
    // find the place value of the leftmost digit
    temp = n;
    while (temp >= 10) {
        p = p * 10;
        temp = temp / 10;
    }
    printf("1's complement = ");
    while (p > 0) {
        int digit = (n / p) % 10;
        if (digit != 0 && digit != 1) {
            printf("\nNot a valid binary number\n");
            return 0;
        }
        printf("%d", 1 - digit);
        p = p / 10;
    }
    printf("\n");
    return 0;
}
