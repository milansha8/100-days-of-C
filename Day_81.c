/*
 * Day 81 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 81 | Q131 (Enum)
// Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.
// ============================================================================
#include <stdio.h>

enum Days {SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY};

int main() {
    char *dayNames[] = {"SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY"};
    int i;
    for(i = SUNDAY; i <= SATURDAY; i++) {
        printf("%s = %d\n", dayNames[i], i);
    }
    return 0;
}
