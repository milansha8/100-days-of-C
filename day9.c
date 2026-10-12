

// Q17: Write a program to find the roots of a quadratic equation and categorize them.
// (compile with: gcc q17.c -o q17 -lm)
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, d, r1, r2, real, imag;
    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a == 0) {
        printf("Not a quadratic equation (a cannot be 0)\n");
        return 0;
    }
    d = b * b - 4 * a * c;
    if (d > 0) {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        printf("Roots are real and distinct\n");
        printf("Root 1 = %.2f, Root 2 = %.2f\n", r1, r2);
    } else if (d == 0) {
        r1 = -b / (2 * a);
        printf("Roots are real and equal\n");
        printf("Root 1 = Root 2 = %.2f\n", r1);
    } else {
        real = -b / (2 * a);
        imag = sqrt(-d) / (2 * a);
        printf("Roots are complex\n");
        printf("Root 1 = %.2f + %.2fi\n", real, imag);
        printf("Root 2 = %.2f - %.2fi\n", real, imag);
    }
    return 0;
}

// Q18: Write a program that accepts a percentage (0-100) and assigns a grade based on the following criteria:
// 90-100: Grade A
// 80-89: Grade B
// 70-79: Grade C
// 60-69: Grade D
// below 60: Grade F.
#include <stdio.h>

int main() {
    float p;
    printf("Enter percentage: ");
    scanf("%f", &p);
    if (p < 0 || p > 100)
        printf("Invalid percentage\n");
    else if (p >= 90)
        printf("Grade A\n");
    else if (p >= 80)
        printf("Grade B\n");
    else if (p >= 70)
        printf("Grade C\n");
    else if (p >= 60)
        printf("Grade D\n");
    else
        printf("Grade F\n");
    return 0;
}
