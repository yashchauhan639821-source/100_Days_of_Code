/*Store details of 5 students in an array of structures and print all*/
#include <stdio.h>

// Define the structure for a student
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student students[5];
    int i;

    // Input details for 5 students
    for (i = 0; i < 5; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", students[i].name); // Reads full name including spaces
        printf("Roll Number: ");
        scanf("%d", &students[i].roll);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
        printf("\n");
    }

    // Print details in tabular format
    printf("--------------------------------------------------\n");
    printf("%-20s %-15s %-10s\n", "Name", "Roll Number", "Marks");
    printf("--------------------------------------------------\n");

    for (i = 0; i < 5; i++) {
        printf("%-20s %-15d %-10.2f\n", students[i].name, students[i].roll, students[i].marks);
    }
    printf("--------------------------------------------------\n");

    return 0;
}
