/*Create Employee structure with nested Date structure for joining date and print details.*/
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joining_date;
};

int main() {
    struct Employee employee;

    printf("Enter employee's name: ");
    scanf(" %[^\n]", employee.name);

    printf("Enter employee's ID: ");
    scanf("%d", &employee.id);

    printf("Enter joining date (day month year): ");
    scanf("%d %d %d", &employee.joining_date.day, &employee.joining_date.month, &employee.joining_date.year);

    printf("\nEmployee Details:\n");
    printf("Name: %s\n", employee.name);
    printf("ID: %d\n", employee.id);
    printf("Joining Date: %d/%d/%d\n", employee.joining_date.day, employee.joining_date.month, employee.joining_date.year);

    return 0;
}
