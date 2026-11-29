/*Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.*/
#include <stdio.h>

enum MenuChoice { ADD, SUBTRACT, MULTIPLY };

int main() {
    enum MenuChoice choice;
    int a = 10, b = 5, result;

    choice = ADD;

    switch (choice) {
        case ADD:
            result = a + b;
            printf("Result: %d\n", result);
            break;
        case SUBTRACT:
            result = a - b;
            printf("Result: %d\n", result);
            break;
        case MULTIPLY:
            result = a * b;
            printf("Result: %d\n", result);
            break;
    }

    return 0;
}