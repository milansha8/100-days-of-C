/*
 * Day 88 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 88 | Q138 (Enum)
// Print all enum names and integer values using a loop.
// ============================================================================
#include <stdio.h>

enum Colors {RED, GREEN, BLUE, YELLOW};

int main() {
    char *names[] = {"RED", "GREEN", "BLUE", "YELLOW"};
    int i;
    for(i = RED; i <= YELLOW; i++) {
        printf("%s = %d\n", names[i], i);
    }
    return 0;
}
