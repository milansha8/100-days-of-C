/*
 * Day 74 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 74 | Q124 (File Handling)
// Take two filenames from the user - a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
// ============================================================================
#include <stdio.h>

int main() {
    FILE *src, *dest;
    char srcName[50], destName[50], ch;
    printf("Enter source filename: ");
    scanf("%s", srcName);
    printf("Enter destination filename: ");
    scanf("%s", destName);
    src = fopen(srcName, "r");
    dest = fopen(destName, "w");
    if(src == NULL || dest == NULL) {
        printf("Error opening files!");
        return 1;
    }
    while((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }
    printf("File copied successfully.");
    fclose(src);
    fclose(dest);
    return 0;
}
