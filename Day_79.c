/*
 * Day 79 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 79 | Q129 (File Handling)
// A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.
// ============================================================================
#include <stdio.h>

int main() {
    FILE *fp;
    int num, sum = 0, count = 0;
    float avg;
    fp = fopen("numbers.txt", "r");
    if(fp == NULL) {
        printf("File not found!");
        return 1;
    }
    while(fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fp);
    if(count > 0) avg = (float)sum / count;
    else avg = 0;
    printf("Sum = %d, Average = %.2f", sum, avg);
    return 0;
}
