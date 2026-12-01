#include <stdio.h>

int main() {
    enum Light { RED, YELLOW, GREEN };
    enum Light signal = GREEN;

    if(signal == RED)
        printf("Stop");
    else if(signal == YELLOW)
        printf("Wait");
    else
        printf("Go");

    return 0;
}