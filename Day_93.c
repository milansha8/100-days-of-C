/*
 * Day 93 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 93 | Q143 (Enum / Structures)
// Find and print the student with the highest marks.
// ============================================================================
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];
    int i, topIndex = 0;
    for(i = 0; i < 5; i++) {
        printf("Enter name, roll, marks for student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }
    for(i = 1; i < 5; i++) {
        if(s[i].marks > s[topIndex].marks) {
            topIndex = i;
        }
    }
    printf("Top Student: %s (Roll: %d) with %.2f marks", s[topIndex].name, s[topIndex].roll_no, s[topIndex].marks);
    return 0;
}
