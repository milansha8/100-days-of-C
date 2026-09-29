/*
 * Day 41 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 41 | Q81 (Strings)
// Count characters in a string without using built-in length functions.
// ============================================================================
#include <stdio.h>

int main() {
    char str[100];
    int i = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0' && str[i] != '\n') {
        i++;
    }
    printf("Length = %d", i);
    return 0;
}

// ============================================================================
// Day 41 | Q82 (Strings)
// Print each character of a string on a new line.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[100];
    int i = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0' && str[i] != '\n') {
        printf("%c\n", str[i]);
        i++;
    }
    return 0;
}
*/
