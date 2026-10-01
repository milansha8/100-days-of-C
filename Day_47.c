/*
 * Day 47 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 47 | Q93 (Strings)
// Check if two strings are anagrams of each other.
// ============================================================================
#include <stdio.h>

int main() {
    char s1[100], s2[100];
    int count[256] = {0}, i, flag = 1;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    for(i = 0; s1[i] != '\0'; i++) count[(int)s1[i]]++;
    for(i = 0; s2[i] != '\0'; i++) count[(int)s2[i]]--;
    for(i = 0; i < 256; i++) {
        if(count[i] != 0) {
            flag = 0;
            break;
        }
    }
    if(flag == 1) printf("Anagrams");
    else printf("Not Anagrams");
    return 0;
}

// ============================================================================
// Day 47 | Q94 (Strings)
// Find the longest word in a sentence.
// ============================================================================
/*
#include <stdio.h>
#include <string.h>

int main() {
    char str[200], word[50], longest[50] = "";
    int i = 0, j = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    while(1) {
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            word[j++] = str[i];
        } else {
            word[j] = '\0';
            if(strlen(word) > strlen(longest)) {
                strcpy(longest, word);
            }
            j = 0;
            if(str[i] == '\0' || str[i] == '\n') break;
        }
        i++;
    }
    printf("Longest word: %s", longest);
    return 0;
}
*/
