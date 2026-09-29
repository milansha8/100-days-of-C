/*
 * Day 43 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 43 | Q85 (Strings)
// Reverse a string.
// ============================================================================
#include <stdio.h>

int main() {
    char str[100], temp;
    int len = 0, i;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    for(i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
    printf("Reversed: %s", str);
    return 0;
}

// ============================================================================
// Day 43 | Q86 (Strings)
// Check if a string is a palindrome.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[100];
    int len = 0, i, isPal = 1;
    printf("Enter a string: ");
    scanf("%s", str);
    while(str[len] != '\0') len++;
    for(i = 0; i < len / 2; i++) {
        if(str[i] != str[len - 1 - i]) {
            isPal = 0;
            break;
        }
    }
    if(isPal == 1) printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}
*/
