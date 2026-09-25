/*
 * Day 26 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 26 | Q51 (Nested Loops without Arrays/Strings)
// Write a program to print the following pattern:
//     5
//    45
//   345
//  2345
// 12345
// ============================================================================
#include <stdio.h>

int main() {
    int i, j, space;
    for(i = 5; i >= 1; i--) {
        for(space = 1; space < i; space++) {
            printf(" ");
        }
        for(j = i; j <= 5; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}

// ============================================================================
// Day 26 | Q52 (Nested Loops without Arrays/Strings)
// Write a program to print the following pattern:
// *
// 
// *
// *
// *
// 
// *
// *
// *
// *
// *
// 
// *
// *
// *
// 
// *
// ============================================================================
/*
#include <stdio.h>

int main() {
    int rows[] = {1, 3, 5, 3, 1};
    int i, j;
    for(i = 0; i < 5; i++) {
        for(j = 0; j < rows[i]; j++) {
            printf("*\n");
        }
        if(i < 4) {
            printf("\n");
        }
    }
    return 0;
}
*/
