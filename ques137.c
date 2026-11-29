/*Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.*/
#include <stdio.h>

enum UserRole { ADMIN, USER, GUEST };

int main() {
    enum UserRole role;
    char *roleMessages[] = { "Welcome, Administrator!", "Hello, User!", "Hi, Guest!" };
    printf("Enter role (0 for ADMIN, 1 for USER, 2 for GUEST): ");
    scanf("%d", &role);
    switch (role) {
        case ADMIN:
            printf("%s\n", roleMessages[ADMIN]);
            break;
        case USER:
            printf("%s\n", roleMessages[USER]);
            break;
        case GUEST:
            printf("%s\n", roleMessages[GUEST]);
            break;
        default:
            printf("Invalid role!\n");
    }
    
    return 0;
}