#include <stdio.h>

struct Student {
    char name[30];
    int roll;
    int marks;
};

int main() {
    struct Student s[10];
    int n, i, max = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%s%d%d",
              s[i].name,
              &s[i].roll,
              &s[i].marks);

    for(i = 1; i < n; i++) {
        if(s[i].marks > s[max].marks)
            max = i;
    }

    printf("Topper: %s (Marks: %d)",
           s[max].name, s[max].marks);

    return 0;
}