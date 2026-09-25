/*
 * Day 27 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 27 | Q53 (Nested Loops without Arrays/Strings)
// Write a program to print the following pattern:
// *
// ***
// *****
// *******
// *********
// *******
// *****
// ***
// *
// ============================================================================
#include <stdio.h>

int main() {
    int i, j;
    for(i = 1; i <= 5; i++) {
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }
    for(i = 4; i >= 1; i--) {
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

// ============================================================================
// Day 27 | Q54 (Nested Loops without Arrays/Strings)
// Write a program to print the following pattern:
//    *
//   ***
//  *****
// *******
//  *****
//   ***
//    *
// ============================================================================
/*
#include <stdio.h>

int main() {
    int i, j, space;
    for(i = 1; i <= 4; i++) {
        for(space = 1; space <= 4 - i; space++) {
            printf(" ");
        }
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }
    for(i = 3; i >= 1; i--) {
        for(space = 1; space <= 4 - i; space++) {
            printf(" ");
        }
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
*/
