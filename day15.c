
// Q29: Write a program to calculate the factorial of a number.
#include <stdio.h>

int main() {
    int n, i;
    unsigned long long fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers\n");
        return 0;
    }
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    printf("Factorial of %d = %llu\n", n, fact);
    return 0;
}

// Q30: Write a program to reverse a given number.
#include <stdio.h>

int main() {
    int n, rev = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &n);
    int temp = n;
    if (temp < 0) temp = -temp;
    while (temp > 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        temp = temp / 10;
    }
    if (n < 0) rev = -rev;
    printf("Reversed number = %d\n", rev);
    return 0;
}
