/*Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.*/
#include <stdio.h>

int main() {
    FILE *fptr;
    char text[200];

    // Open the file in append mode
    fptr = fopen("info.txt", "a");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Allow the user to enter a new line of text
    printf("Enter the text to append: ");
    fgets(text, sizeof(text), stdin);

    // Append the text to the file
    fputs(text, fptr);

    // Close the file
    fclose(fptr);

    printf("Text appended successfully!\n");

    return 0;
}