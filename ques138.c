/*Print all enum names and integer values using a loop*/
#include <stdio.h>

enum Color { RED, GREEN, BLUE };

int main() {
    enum Color color;
    char *colorNames[] = { "RED", "GREEN", "BLUE" };

    for (color = RED; color <= BLUE; color++) {
        printf("Enum name: %s, Integer value: %d\n", colorNames[color], color);
    }

    return 0;
}