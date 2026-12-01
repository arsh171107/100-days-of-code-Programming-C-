#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i, j, k, max = 0, len, flag;

    scanf("%s", s);

    len = strlen(s);

    for(i = 0; i < len; i++) {
        for(j = i; j < len; j++) {

            flag = 1;

            for(k = i; k < j; k++) {
                if(s[k] == s[j]) {
                    flag = 0;
                    break;
                }
            }

            if(flag == 0)
                break;

            if(j-i+1 > max)
                max = j-i+1;
        }
    }

    printf("%d", max);

    return 0;
}