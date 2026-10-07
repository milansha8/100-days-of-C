
// Q7: Write a program to swap two numbers without using a third variable.
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}

// Q8: Write a program to find and display the sum of the first n natural numbers.
#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }
    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
