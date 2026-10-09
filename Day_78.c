/*
 * Day 78 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 78 | Q128 (File Handling)
// Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.
// ============================================================================
#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int v = 0, c = 0;
    fp = fopen("input.txt", "r");
    if(fp == NULL) {
        printf("File not found!");
        return 1;
    }
    while((ch = fgetc(fp)) != EOF) {
        if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
               ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
                v++;
            else
                c++;
        }
    }
    fclose(fp);
    printf("Vowels = %d, Consonants = %d", v, c);
    return 0;
}
