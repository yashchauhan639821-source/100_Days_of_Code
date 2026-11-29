/*Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.*/
#include <stdio.h>

int main() {
    int n, k, i, j, temp;
    int arr[100]; // Fixed-size array suitable for basic programs

    // 1. Read the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // 2. Read the array elements
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Read the value of k
    printf("Enter the value of k: ");
    scanf("%d", &k);

    // 4. Sort the array in ascending order (Bubble Sort)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // 5. Print the kth smallest element
    if (k > 0 && k <= n) {
        printf("The %dth smallest element is: %d\n", k, arr[k - 1]);
    } else {
        printf("Invalid value of k.\n");
    }

    return 0;
}
