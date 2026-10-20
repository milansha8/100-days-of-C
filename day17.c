
// Q33: Write a program to check if a number is an Armstrong number.
#include <stdio.h>

int main() {
    int n, temp, digit, count = 0, i;
    long long sum = 0, power;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is Not an Armstrong number\n", n);
    return 0;
}

// Q34: Write a program to check if a number is prime.
#include <stdio.h>

int main() {
    int n, i, flag = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n <= 1) {
        flag = 0;
    } else {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                flag = 0;
                break;
            }
        }
    }
    if (flag)
        printf("%d is a Prime number\n", n);
    else
        printf("%d is Not a Prime number\n", n);
    return 0;
}
