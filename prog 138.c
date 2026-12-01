#include <stdio.h>

int main() {
    enum Light { RED, YELLOW, GREEN };

    char *name[] = {"RED", "YELLOW", "GREEN"};
    int i;

    for(i = RED; i <= GREEN; i++)
        printf("%s=%d\n", name[i], i);

    return 0;
}