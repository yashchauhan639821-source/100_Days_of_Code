/*Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.*/
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fptr;
    char ch;
    int vowelCount = 0, consonantCount = 0;

    // Open the file in read mode
    fptr = fopen("info.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read each character and count vowels and consonants
    while ((ch = fgetc(fptr)) != EOF) {
        if (isalpha(ch)) {
            ch = tolower(ch);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelCount++;
            } else {
                consonantCount++;
            }
        }
    }

    // Close the file
    fclose(fptr);

    // Display the counts
    printf("Number of vowels: %d\n", vowelCount);
    printf("Number of consonants: %d\n", consonantCount);

    return 0;
}