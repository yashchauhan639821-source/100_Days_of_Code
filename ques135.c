/*Assign explicit values starting from 10 and print them.*/
#include <stdio.h>

enum Number { FIRST = 10, SECOND = 11, THIRD = 12 };

int main() {
    enum Number num;
    for (num = FIRST; num <= THIRD; num++) {
        printf("Value: %d\n", num);
    }
    return 0;
}