/*
 * Day 86 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 86 | Q136 (Enum)
// Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
// ============================================================================
#include <stdio.h>

enum Menu {ADD = 1, SUBTRACT, MULTIPLY};

int main() {
    int choice, a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("1. ADD  2. SUBTRACT  3. MULTIPLY\nEnter choice: ");
    scanf("%d", &choice);
    switch(choice) {
        case ADD: printf("Result = %d", a + b); break;
        case SUBTRACT: printf("Result = %d", a - b); break;
        case MULTIPLY: printf("Result = %d", a * b); break;
        default: printf("Invalid choice");
    }
    return 0;
}
