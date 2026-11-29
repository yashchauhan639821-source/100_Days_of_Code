/*Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.*/

#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    enum Status status;
    char *statusMessages[] = { "Operation successful.", "Operation failed.", "Operation timed out." };

    for (status = SUCCESS; status <= TIMEOUT; status++) {
        printf("%s\n", statusMessages[status]);
    }

    return 0;
}