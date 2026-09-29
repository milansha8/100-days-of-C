/*
 * Day 42 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 42 | Q83 (Strings)
// Count vowels and consonants in a string.
// ============================================================================
#include <stdio.h>

int main() {
    char str[100], ch;
    int i = 0, v = 0, c = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0') {
        ch = str[i];
        if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
               ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
                v++;
            else
                c++;
        }
        i++;
    }
    printf("Vowels = %d, Consonants = %d", v, c);
    return 0;
}

// ============================================================================
// Day 42 | Q84 (Strings)
// Convert a lowercase string to uppercase without using built-in functions.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[100];
    int i = 0;
    printf("Enter a lowercase string: ");
    fgets(str, sizeof(str), stdin);
    while(str[i] != '\0') {
        if(str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        i++;
    }
    printf("Uppercase: %s", str);
    return 0;
}
*/
