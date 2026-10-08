Q9
// Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.
// (compile with: gcc q09.c -o q09 -lm)
#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t;
    float si, ci;
    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &p, &r, &t);
    si = (p * r * t) / 100;
    ci = p * pow(1 + r / 100, t) - p;
    printf("Simple Interest = %.2f\n", si);
    printf("Compound Interest = %.2f\n", ci);
    return 0;
}

// Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.
#include <stdio.h>

int main() {
    int total, h, m, s;
    printf("Enter time in seconds: ");
    scanf("%d", &total);
    h = total / 3600;
    m = (total % 3600) / 60;
    s = total % 60;
    printf("%02d:%02d:%02d\n", h, m, s);
    return 0;
}