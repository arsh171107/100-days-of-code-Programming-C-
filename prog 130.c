#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int roll, marks;
    int n, i;

    fp = fopen("students.txt", "w");

    scanf("%d", &n);

    for(i = 0; i < n; i++) {

        scanf("%s", name);
        scanf("%d", &roll);
        scanf("%d", &marks);

        fprintf(fp, "%s %d %d\n", name, roll, marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    while(fscanf(fp, "%s %d %d",
                 name, &roll, &marks) == 3) {

        printf("Name: %s\n", name);
        printf("Roll: %d\n", roll);
        printf("Marks: %d\n\n", marks);
    }

    fclose(fp);

    return 0;
}