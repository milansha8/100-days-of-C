/*
 * Day 46 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 46 | Q91 (Strings)
// Remove all vowels from a string.
// ============================================================================
#include <stdio.h>

int main() {
    char str[100], res[100], ch;
    int i = 0, j = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0') {
        ch = str[i];
        if(!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
             ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')) {
            res[j++] = ch;
        }
        i++;
    }
    res[j] = '\0';
    printf("Result: %s", res);
    return 0;
}

// ============================================================================
// Day 46 | Q92 (Strings)
// Find the first repeating lowercase alphabet in a string.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[100];
    int freq[26] = {0}, i = 0, found = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0') {
        if(str[i] >= 'a' && str[i] <= 'z') {
            freq[str[i] - 'a']++;
            if(freq[str[i] - 'a'] == 2) {
                printf("First repeating lowercase: %c", str[i]);
                found = 1;
                break;
            }
        }
        i++;
    }
    if(found == 0) printf("None");
    return 0;
}
*/
