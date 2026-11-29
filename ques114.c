/*Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output*/
#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i, j, max_length = 0, current_length = 0;
    int visited[256] = {0}; // Assuming ASCII characters

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (visited[s[i]] == 0) {
            visited[s[i]] = 1;
            current_length++;
        } else {
            if (current_length > max_length) {
                max_length = current_length;
            }
            current_length = 0;
            // Reset the visited array
            for (j = 0; j < 256; j++) {
                visited[j] = 0;
            }
            visited[s[i]] = 1;
            current_length++;
        }
    }

    if (current_length > max_length) {
        max_length = current_length;
    }

    printf("Length of the longest substring without repeating characters: %d\n", max_length);

    return 0;
}
