/*
 * Day 72 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 72 | Q122 (File Handling)
// Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.
// ============================================================================
#include <stdio.h>

int main() {
    FILE *fp;
    char line[200];
    fp = fopen("info.txt", "r");
    if(fp == NULL) {
        printf("File not found!");
        return 1;
    }
    while(fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}
