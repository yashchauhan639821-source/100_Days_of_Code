/*Write a program to take a string input. Change it to sentence case.*/
#include <stdio.h>

int main() {
    FILE *fptr;
    char str[200];
    int cap = 1;
    int ch ;

    // 1. Take input using scanf (reads spaces until Enter is pressed)
    printf("Enter text: ");
    scanf(" %[^\n]", str);

    // 2. Write to file using fprintf
    fptr = fopen("test.txt", "w");
    fprintf(fptr, "%s", str);
    fclose(fptr);

    // 3. Read from file and print in Sentence Case
    fptr = fopen("test.txt", "r");
      printf( "Sentence Case: ");

    while ((ch = fgetc(fptr)) != EOF) {
        if (ch >= 'a' && ch <= 'z' && cap) {
            ch = ch - 32;
            cap = 0;
        } 
        else if (ch >= 'A' && ch <= 'Z') {
            if (!cap) ch = ch + 32;
            cap = 0;
        } 
        else if (ch == '.' || ch == '!' || ch == '?') {
            cap = 1;
        }
        printf("%c", ch);
    }

    fclose(fptr);
    return 0;
}