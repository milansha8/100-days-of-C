

// Q21: Write a program to display the month name and number of days using switch-case for a given month number.
#include <stdio.h>

int main() {
    int m;
    printf("Enter month number (1-12): ");
    scanf("%d", &m);
    switch (m) {
        case 1:  printf("January - 31 days\n"); break;
        case 2:  printf("February - 28 days (29 in a leap year)\n"); break;
        case 3:  printf("March - 31 days\n"); break;
        case 4:  printf("April - 30 days\n"); break;
        case 5:  printf("May - 31 days\n"); break;
        case 6:  printf("June - 30 days\n"); break;
        case 7:  printf("July - 31 days\n"); break;
        case 8:  printf("August - 31 days\n"); break;
        case 9:  printf("September - 30 days\n"); break;
        case 10: printf("October - 31 days\n"); break;
        case 11: printf("November - 30 days\n"); break;
        case 12: printf("December - 31 days\n"); break;
        default: printf("Invalid month number\n");
    }
    return 0;
}

// Q22: Write a program to find profit or loss percentage given cost price and selling price.
#include <stdio.h>

int main() {
    float cp, sp;
    printf("Enter cost price and selling price: ");
    scanf("%f %f", &cp, &sp);
    if (cp <= 0) {
        printf("Cost price must be greater than 0\n");
    } else if (sp > cp) {
        printf("Profit = %.2f\n", sp - cp);
        printf("Profit Percentage = %.2f%%\n", (sp - cp) / cp * 100);
    } else if (cp > sp) {
        printf("Loss = %.2f\n", cp - sp);
        printf("Loss Percentage = %.2f%%\n", (cp - sp) / cp * 100);
    } else {
        printf("No profit, no loss\n");
    }
    return 0;
}
