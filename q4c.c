//Q4: Write a program to calculate the area and circumference of a circle given its radius.
#include <stdio.h>

int main() {
    float r;
    float pi = 3.14159;
    printf("Enter the radius: ");
    scanf("%f", &r);
    printf("Area = %.2f\n", pi * r * r);
    printf("Circumference = %.2f\n", 2 * pi * r);
    return 0;
}
