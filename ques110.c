/*Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output*/
#include <stdio.h>
int main() {
    int n, k, arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter size of subarray (k): ");
    scanf("%d", &k);

    printf("Maximum elements in each subarray of size %d: ", k);
    for (int i = 0; i <= n - k; i++) {
        int max = arr[i]; // Assume the first element in the window is the maximum
        for (int j = 1; j < k; j++) {
            if (arr[i + j] > max) {
                max = arr[i + j]; // Update max if a larger element is found
            }
        }
        printf("%d ", max);
    }

    return 0;
}