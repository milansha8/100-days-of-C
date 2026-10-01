/*
 * Day 49 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 49 | Q97 (Strings)
// Print the initials of a name.
// ============================================================================
#include <stdio.h>

int main() {
    char name[100];
    int i = 0;
    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    if(name[0] != ' ' && name[0] != '\n') printf("%c.", name[0]);
    while(name[i] != '\0') {
        if(name[i] == ' ' && name[i+1] != ' ' && name[i+1] != '\n' && name[i+1] != '\0') {
            printf("%c.", name[i+1]);
        }
        i++;
    }
    return 0;
}

// ============================================================================
// Day 49 | Q98 (Strings)
// Print initials of a name with the surname displayed in full.
// ============================================================================
/*
#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int i, lastSpace = -1, len;
    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    len = strlen(name);
    if(name[len - 1] == '\n') name[--len] = '\0';
    for(i = 0; i < len; i++) {
        if(name[i] == ' ') lastSpace = i;
    }
    if(lastSpace == -1) {
        printf("%s", name);
        return 0;
    }
    printf("%c. ", name[0]);
    for(i = 1; i < lastSpace; i++) {
        if(name[i] == ' ' && name[i+1] != ' ') {
            printf("%c. ", name[i+1]);
        }
    }
    printf("%s", &name[lastSpace + 1]);
    return 0;
}
*/
