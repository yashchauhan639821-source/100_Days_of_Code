/*Show that enums store integers by printing assigned values.*/
#include <stdio.h>

enum Number { SUCCESS=0, FAILURE=1, TIMEOUT=2 };

int main() {
    enum Number num;
    char *names[] = { "SUCCESS", "FAILURE", "TIMEOUT" };
    for (num =SUCCESS ; num <= TIMEOUT; num++) {
        printf("%s : %d\n",names[num], num);
    }
    return 0;
}