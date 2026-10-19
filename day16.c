
// Q31: Write a program to take a number as input and print its equivalent binary representation.
#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Please enter a non-negative number\n");
        return 0;
    }
    if (n == 0) {
        printf("Binary = 0\n");
        return 0;
    }
    // find the biggest power of 2 that fits in n
    long long p = 1;
    while (p * 2 <= n) {
        p = p * 2;
    }
    printf("Binary = ");
    while (p > 0) {
        printf("%d", (int)((n / p) % 2));
        p = p / 2;
    }
    printf("\n");
    return 0;
}

// Q32: Write a program to check if a number is a palindrome.
#include <stdio.h>

int main() {
    int n, temp, rev = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        temp = temp / 10;
    }
    if (rev == n)
        printf("%d is a Palindrome\n", n);
    else
        printf("%d is Not a Palindrome\n", n);
    return 0;
}
