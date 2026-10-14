/*
 * Day 94 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 94 | Q144 (Enum / Structures)
// Write a function that accepts a structure as parameter and prints its members.
// ============================================================================
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void display(struct Student s) {
    printf("Name: %s\nRoll No: %d\nMarks: %.2f", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s1 = {"Aman", 101, 88.5};
    display(s1);
    return 0;
}
