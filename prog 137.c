#include <stdio.h>

int main() {
    enum Role { ADMIN, USER, GUEST };
    enum Role role = GUEST;

    switch(role) {
        case ADMIN:
            printf("Welcome Admin!");
            break;

        case USER:
            printf("Welcome User!");
            break;

        case GUEST:
            printf("Welcome Guest!");
            break;
    }

    return 0;
}