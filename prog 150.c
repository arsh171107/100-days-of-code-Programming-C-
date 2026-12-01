#include <stdio.h>

struct Student {
    char name[30];
    int roll;
    int marks;
};

int main() {
    struct Student s;
    struct Student *ptr = &s;

    scanf("%s", ptr->name);
    scanf("%d", &ptr->roll);
    scanf("%d", &ptr->marks);

    printf("Modified Data:\n");
    printf("Name: %s | Roll: %d | Marks: %d",
           ptr->name,
           ptr->roll,
           ptr->marks);

    return 0;
}