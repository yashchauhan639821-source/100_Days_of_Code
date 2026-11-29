/*Find and print the student with the highest marks.*/
#include <stdio.h>
struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[5];
    int i, max_index = 0;

    // Input details for 5 students
    for (i = 0; i < 5; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", students[i].name);
        printf("Roll Number: ");
        scanf("%d", &students[i].roll_no);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Find the student with the highest marks
    for (i = 1; i < 5; i++) {
        if (students[i].marks > students[max_index].marks) {
            max_index = i;
        }
    }

    // Print the details of the student with the highest marks
    printf("\nStudent with the highest marks:\n");
    printf("Name: %s\n", students[max_index].name);
    printf("Roll Number: %d\n", students[max_index].roll_no);
    printf("Marks: %.2f\n", students[max_index].marks);

    return 0;
}
