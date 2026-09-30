/*
 * Day 44 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 44 | Q87 (Strings)
// Count spaces, digits, and special characters in a string.
// ============================================================================
#include <stdio.h>

int main() {
    char str[100], ch;
    int i = 0, spaces = 0, digits = 0, special = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0' && str[i] != '\n') {
        ch = str[i];
        if(ch == ' ') spaces++;
        else if(ch >= '0' && ch <= '9') digits++;
        else if(!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))) special++;
        i++;
    }
    printf("Spaces = %d, Digits = %d, Special = %d", spaces, digits, special);
    return 0;
}

// ============================================================================
// Day 44 | Q88 (Strings)
// Replace spaces with hyphens in a string.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[100];
    int i = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0') {
        if(str[i] == ' ') str[i] = '-';
        i++;
    }
    printf("Result: %s", str);
    return 0;
}
*/
