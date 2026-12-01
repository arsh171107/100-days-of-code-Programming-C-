#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, len;

    fgets(str, sizeof(str), stdin);

    len = strlen(str);

    if(str[len - 1] == '\n')
        len--;

    for(i = len - 1; i >= 0; i--)
        printf("%c", str[i]);

    return 0;
}