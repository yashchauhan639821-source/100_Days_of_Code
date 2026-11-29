/*Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.*/
#include <stdio.h>

int main() {
    FILE *fptr;
    char line[200];

    // Open the file in read mode
    fptr = fopen("info.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read and print each line until EOF
    while (fgets(line, sizeof(line), fptr) != NULL) {
        printf("%s", line);
    }

    // Close the file
    fclose(fptr);
    return 0;
}