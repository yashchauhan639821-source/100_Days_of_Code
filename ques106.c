/*write a program to take an array arr[] of integers as input, the task is to find the next greater element for each element of the array in order of their appearance in the array. Next greater element of an element in the array is the nearest element on the right which is greater than the current element. If there does not exist next greater of current element, then next greater element for current element is -1.*/
#include <stdio.h>

int main() {
    int n, arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Next Greater Elements: ");
    for (int i = 0; i < n; i++) {
        int next = -1; // Default if no greater element is found
        
        // Check all elements to the right of arr[i]
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                next = arr[j];
                break; // Stop as soon as the FIRST greater element is found
            }
        }
        printf("%d ", next);
    }

    return 0;
}
