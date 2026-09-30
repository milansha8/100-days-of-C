/*
 * Day 45 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 45 | Q89 (Strings)
// Count frequency of a given character in a string.
// ============================================================================
#include <stdio.h>

int main() {
    char str[100], target;
    int i = 0, count = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter character: ");
    scanf("%c", &target);
    while(str[i] != '\0') {
        if(str[i] == target) count++;
        i++;
    }
    printf("Frequency = %d", count);
    return 0;
}

// ============================================================================
// Day 45 | Q90 (Strings)
// Toggle case of each character in a string.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[100];
    int i = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0') {
        if(str[i] >= 'a' && str[i] <= 'z') str[i] -= 32;
        else if(str[i] >= 'A' && str[i] <= 'Z') str[i] += 32;
        i++;
    }
    printf("Toggled string: %s", str);
    return 0;
}
*/
