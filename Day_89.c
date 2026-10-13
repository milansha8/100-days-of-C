/*
 * Day 89 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 89 | Q139 (Enum)
// Show that enums store integers by printing assigned values.
// ============================================================================
#include <stdio.h>

enum Values {A = 5, B = 15, C = 25};

int main() {
    int x = A + B;
    printf("A = %d, B = %d, C = %d\n", A, B, C);
    printf("Sum (A + B) = %d", x);
    return 0;
}
