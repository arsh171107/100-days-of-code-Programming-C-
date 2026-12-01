#include <stdio.h>

struct Student {
    char name[30];
    int roll;
    int marks;
};

int main() {
    struct Student s[5];
    int i;

    for(i = 0; i < 5; i++) {
        scanf("%s", s[i].name);
        scanf("%d", &s[i].roll);
        scanf("%d", &s[i].marks);
    }

    for(i = 0; i < 5; i++) {
        printf("%s %d %d\n",
               s[i].name,
               s[i].roll,
               s[i].marks);
    }

    return 0;
}