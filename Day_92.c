/*
 * Day 92 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 92 | Q142 (Enum / Structures)
// Store details of 5 students in an array of structures and print all.
// ============================================================================
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];
    int i;
    for(i = 0; i < 5; i++) {
        printf("Enter name, roll, marks for student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }
    printf("\nStudent Details:\n");
    for(i = 0; i < 5; i++) {
        printf("%s | Roll: %d | Marks: %.2f\n", s[i].name, s[i].roll_no, s[i].marks);
    }
    return 0;
}
