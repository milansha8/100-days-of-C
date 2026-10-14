/*
 * Day 95 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 95 | Q145 (Enum / Structures)
// Return a structure containing top student's details from a function.
// ============================================================================
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student getTopper(struct Student s[], int n) {
    int i, maxIdx = 0;
    for(i = 1; i < n; i++) {
        if(s[i].marks > s[maxIdx].marks) maxIdx = i;
    }
    return s[maxIdx];
}

int main() {
    struct Student s[3] = {{"Aarav", 1, 78.0}, {"Riya", 2, 92.5}, {"Kabir", 3, 85.0}};
    struct Student top = getTopper(s, 3);
    printf("Topper: %s, Roll: %d, Marks: %.2f", top.name, top.roll_no, top.marks);
    return 0;
}
