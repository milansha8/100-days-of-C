/*
 * Day 48 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 48 | Q95 (Strings)
// Check if one string is a rotation of another.
// ============================================================================
#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], temp[200];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    if(strlen(s1) != strlen(s2)) {
        printf("Not a rotation");
        return 0;
    }
    strcpy(temp, s1);
    strcat(temp, s1);
    if(strstr(temp, s2) != NULL) printf("Rotation");
    else printf("Not a rotation");
    return 0;
}

// ============================================================================
// Day 48 | Q96 (Strings)
// Reverse each word in a sentence without changing the word order.
// ============================================================================
/*
#include <stdio.h>

int main() {
    char str[200], temp;
    int i = 0, start = 0, end, k;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    while(1) {
        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            end = i - 1;
            for(k = start; k < (start + end + 1) / 2; k++) {
                temp = str[k];
                str[k] = str[end - (k - start)];
                str[end - (k - start)] = temp;
            }
            start = i + 1;
            if(str[i] == '\0' || str[i] == '\n') break;
        }
        i++;
    }
    printf("Result: %s", str);
    return 0;
}
*/
