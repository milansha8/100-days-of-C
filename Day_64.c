/*
 * Day 64 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 64 | Q114 (Logic Enhancers)
// Write a program to take a string s as input. Find the length of the longest substring without repeating characters.
// ============================================================================
#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    int len, i, j, maxLen = 0;
    printf("Enter string: ");
    scanf("%s", s);
    len = strlen(s);
    for(i = 0; i < len; i++) {
        int visited[256] = {0};
        for(j = i; j < len; j++) {
            if(visited[(int)s[j]] == 1) break;
            visited[(int)s[j]] = 1;
            if(j - i + 1 > maxLen) maxLen = j - i + 1;
        }
    }
    printf("%d", maxLen);
    return 0;
}
