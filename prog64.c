#include <stdio.h>

int main()
{
    long long number;
    int frequency[10] = {0};
    int digit;
    int i;
    int maxFrequency = 0;
    int mostFrequentDigit = 0;

    printf("Enter a number: ");
    scanf("%lld", &number);

    if(number < 0)
    {
        number = -number;
    }

    if(number == 0)
    {
        frequency[0] = 1;
    }

    while(number > 0)
    {
        digit = number % 10;
        frequency[digit]++;
        number = number / 10;
    }

    printf("\nFrequency of each digit:\n");

    for(i = 0; i <= 9; i++)
    {
        printf("Digit %d = %d times\n", i, frequency[i]);

        if(frequency[i] > maxFrequency)
        {
            maxFrequency = frequency[i];
            mostFrequentDigit = i;
        }
    }

    printf("\nMost frequent digit = %d\n", mostFrequentDigit);
    printf("It occurs %d times.\n", maxFrequency);

    return 0;
}