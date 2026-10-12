/*
 * Day 87 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 87 | Q137 (Enum)
// Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
// ============================================================================
#include <stdio.h>

enum Role {ADMIN, USER, GUEST};

int main() {
    enum Role r = ADMIN;
    switch(r) {
        case ADMIN: printf("Welcome Admin! Full access granted."); break;
        case USER: printf("Welcome User! Standard access granted."); break;
        case GUEST: printf("Welcome Guest! Read-only access granted."); break;
    }
    return 0;
}
