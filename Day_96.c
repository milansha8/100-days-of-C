/*
 * Day 96 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 96 | Q146 (Enum / Structures)
// Create Employee structure with nested Date structure for joining date and print details.
// ============================================================================
#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joiningDate;
};

int main() {
    struct Employee emp;
    printf("Enter Employee Name and ID: ");
    scanf("%s %d", emp.name, &emp.id);
    printf("Enter Joining Date (dd mm yyyy): ");
    scanf("%d %d %d", &emp.joiningDate.day, &emp.joiningDate.month, &emp.joiningDate.year);
    
    printf("\nEmployee: %s (ID: %d)\n", emp.name, emp.id);
    printf("Joining Date: %02d-%02d-%04d", emp.joiningDate.day, emp.joiningDate.month, emp.joiningDate.year);
    return 0;
}
