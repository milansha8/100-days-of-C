
// Q41: Write a program to swap the first and last digit of a number.
#include <stdio.h>

int main() {
    int n, last, first, middle, temp;
    long long p = 1, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 10) {
        printf("Number after swapping = %d\n", n);
        return 0;
    }
    last = n % 10;
    temp = n;
    while (temp >= 10) {
        p = p * 10;
        temp = temp / 10;
    }
    first = n / p;
    middle = (n % p) / 10;
    result = last * p + middle * 10 + first;
    printf("Number after swapping = %lld\n", result);
    return 0;
}

// Q42: Write a program to check if a number is a perfect number.
#include <stdio.h>

int main() {
    int n, i, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i < n; i++) {
        if (n % i == 0) {
            sum = sum + i;
        }
    }
    if (n > 1 && sum == n)
        printf("%d is a Perfect number\n", n);
    else
        printf("%d is Not a Perfect number\n", n);
    return 0;
}
