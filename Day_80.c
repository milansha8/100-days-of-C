/*
 * Day 80 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 80 | Q130 (File Handling)
// Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
// ============================================================================
#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;
    fp = fopen("students.txt", "w");
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Enter name, roll, marks: ");
        scanf("%s %d %f", name, &roll, &marks);
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);
    
    fp = fopen("students.txt", "r");
    printf("\nStored Records:\n");
    while(fscanf(fp, "%s %d %f", name, &roll, &marks) == 3) {
        printf("Name: %s, Roll: %d, Marks: %.2f\n", name, roll, marks);
    }
    fclose(fp);
    return 0;
}
