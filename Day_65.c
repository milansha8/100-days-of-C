/*
 * Day 65 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 65 | Q115 (Logic Enhancers)
// Write a program to take two strings s and t as inputs (lowercase). Determine if s and t are valid anagrams. Print "Anagram" or "Not Anagram".
// ============================================================================
#include <stdio.h>

int main() {
    char s[100], t[100];
    int freq[26] = {0}, i, isAnagram = 1;
    printf("Enter string s: ");
    scanf("%s", s);
    printf("Enter string t: ");
    scanf("%s", t);
    for(i = 0; s[i] != '\0'; i++) freq[s[i] - 'a']++;
    for(i = 0; t[i] != '\0'; i++) freq[t[i] - 'a']--;
    for(i = 0; i < 26; i++) {
        if(freq[i] != 0) {
            isAnagram = 0;
            break;
        }
    }
    if(isAnagram == 1) printf("Anagram");
    else printf("Not Anagram");
    return 0;
}
