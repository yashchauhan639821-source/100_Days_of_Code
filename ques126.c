/*Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content*/
#include <stdio.h>

int main() {
    char filename[100];
    FILE *fptr;
    char ch;

    // Ask the user for a filename
    printf("Enter the filename: ");
    scanf("%s", filename);

    // Try to open the file in read mode
    fptr = fopen(filename, "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read and display the content
    printf("Content of the file:\n");
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }

    // Close the file
    fclose(fptr);

    return 0;
}