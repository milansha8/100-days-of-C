/*
 * Day 50 - C Programming Practice (1st Sem B.Tech)
 * Note: Question 1 is active. Comment it out and uncomment Question 2 to run it.
 */

// ============================================================================
// Day 50 | Q99 (Strings)
// Change the date format from dd/04/yyyy to dd-Apr-yyyy.
// ============================================================================
#include <stdio.h>

int main() {
    int d, m, y;
    char *months[] = {"", "Jan", "Feb", "Mar", "Apr", "May", "Jun",
                      "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    printf("Enter date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &d, &m, &y);
    if(m >= 1 && m <= 12)
        printf("%02d-%s-%04d", d, months[m], y);
    else
        printf("Invalid month");
    return 0;
}

// ============================================================================
// Day 50 | Q100 (Strings)
// Print all sub-strings of a string.
// ============================================================================
/*
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int len, i, j, k;
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    for(i = 0; i < len; i++) {
        for(j = i; j < len; j++) {
            for(k = i; k <= j; k++) {
                printf("%c", str[k]);
            }
            printf("\n");
        }
    }
    return 0;
}
*/
