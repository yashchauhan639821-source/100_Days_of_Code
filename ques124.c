/*Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().*/
#include <stdio.h>

int main() {
    char sourceFile[100], destinationFile[100];
    FILE *sourcePtr, *destinationPtr;
    char ch;

    // Take filenames from the user
    printf("Enter the source file name: ");
    scanf("%s", sourceFile);
    printf("Enter the destination file name: ");
    scanf("%s", destinationFile);

    // Open the source file in read mode
    sourcePtr = fopen(sourceFile, "r");
    if (sourcePtr == NULL) {
        printf("Error opening source file!\n");
        return 1;
    }

    // Open the destination file in write mode
    destinationPtr = fopen(destinationFile, "w");
    if (destinationPtr == NULL) {
        printf("Error opening destination file!\n");
        fclose(sourcePtr);
        return 1;
    }

    // Copy content from source to destination
    while ((ch = fgetc(sourcePtr)) != EOF) {
        fputc(ch, destinationPtr);
    }

    // Close both files
    fclose(sourcePtr);
    fclose(destinationPtr);

    printf("Content copied successfully from %s to %s\n", sourceFile, destinationFile);

    return 0;
}