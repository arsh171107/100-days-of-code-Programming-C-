#include <stdio.h>

int main()
{
    int arr[100];
    int n, i;
    int maximum, minimum;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for(i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    maximum = arr[0];
    minimum = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] > maximum)
        {
            maximum = arr[i];
        }

        if(arr[i] < minimum)
        {
            minimum = arr[i];
        }
    }

    printf("\nMaximum element = %d\n", maximum);
    printf("Minimum element = %d\n", minimum);

    return 0;
}