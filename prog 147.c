#include <stdio.h>

struct Employee {
    char name[30];
    int id;
    float salary;
};

int main() {
    struct Employee e;
    FILE *fp;

    scanf("%s%d%f", e.name, &e.id, &e.salary);

    fp = fopen("employee.dat", "wb");

    fwrite(&e, sizeof(e), 1, fp);

    fclose(fp);

    fp = fopen("employee.dat", "rb");

    fread(&e, sizeof(e), 1, fp);

    printf("Name: %s\n", e.name);
    printf("ID: %d\n", e.id);
    printf("Salary: %.2f", e.salary);

    fclose(fp);

    return 0;
}