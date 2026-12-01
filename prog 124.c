#include <stdio.h>

int main() {
    FILE *source, *destination;
    char sourceName[50], destName[50];
    char ch;

    scanf("%s", sourceName);
    scanf("%s", destName);

    source = fopen(sourceName, "r");
    destination = fopen(destName, "w");

    if(source == NULL) {
        printf("Source file not found");
        return 0;
    }

    while((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    fclose(source);
    fclose(destination);

    printf("File copied successfully");

    return 0;
}