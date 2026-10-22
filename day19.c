
// Q37: Write a program to find the LCM of two numbers.
#include <stdio.h>

int main() {
    int a, b, x, y, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    x = a;
    y = b;
    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }
    // x is the HCF now
    long long lcm = (long long)a / x * b;
    printf("LCM of %d and %d = %lld\n", a, b, lcm);
    return 0;
}

// Q38: Write a program to find the sum of digits of a number.
#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) n = -n;
    while (n > 0) {
        sum = sum + n % 10;
        n = n / 10;
    }
    printf("Sum of digits = %d\n", sum);
    return 0;
}

