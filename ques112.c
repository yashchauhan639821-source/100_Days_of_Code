/*Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.*/
#include <stdio.h>

int main() {
    int n, i;
    int arr[100]; // Fixed-size array suitable for basic programs
    int current_max, global_max;

    // 1. Read the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // 2. Read the array elements
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Initialize both sums with the first element
    // This handles the case where all elements are negative
    current_max = arr[0];
    global_max = arr[0];

    // 4. Apply Kadane's Algorithm starting from the second element
    for (i = 1; i < n; i++) {
        // Decide whether to add arr[i] to the existing subarray or start fresh
        if (arr[i] > current_max + arr[i]) {
            current_max = arr[i];
        } else {
            current_max = current_max + arr[i];
        }

        // Update the overall maximum sum if the current subarray sum is larger
        if (current_max > global_max) {
            global_max = current_max;
        }
    }

    // 5. Print the final result
    printf("Maximum contiguous subarray sum: %d\n", global_max);

    return 0;
}

