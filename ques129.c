/*A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.*/
#include <stdio.h>

int main() {
    FILE *fptr;
    int num, sum = 0, count = 0;
    float average;

    // Open the file in read mode
    fptr = fopen("numbers.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read all integers and compute their sum
    while (fscanf(fptr, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    // Close the file
    fclose(fptr);

    // Compute the average
    if (count > 0) {
        average = (float)sum / count;
    } else {
        average = 0;
    }

    // Print the sum and average
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}