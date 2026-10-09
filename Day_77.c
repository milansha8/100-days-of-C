/*
 * Day 77 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 77 | Q127 (File Handling)
// Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.
// ============================================================================
#include <stdio.h>

int main() {
    FILE *in, *out;
    char ch;
    in = fopen("input.txt", "r");
    out = fopen("output.txt", "w");
    if(in == NULL || out == NULL) {
        printf("Error opening file!");
        return 1;
    }
    while((ch = fgetc(in)) != EOF) {
        if(ch >= 'a' && ch <= 'z') ch = ch - 32;
        fputc(ch, out);
    }
    fclose(in);
    fclose(out);
    printf("Converted and saved to output.txt");
    return 0;
}
