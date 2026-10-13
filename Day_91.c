/*
 * Day 91 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 91 | Q141 (Enum / Structures)
// Define a structure Student with name, roll_no, and marks, then read and print one student's data.
// ============================================================================
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s;
    printf("Enter name, roll number, and marks: ");
    scanf("%s %d %f", s.name, &s.roll_no, &s.marks);
    printf("Name: %s\nRoll No: %d\nMarks: %.2f", s.name, s.roll_no, s.marks);
    return 0;
}
