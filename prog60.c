#include <stdio.h>

int main()
{
    int arr[100];
    int n, i;
    int positive = 0;
    int negative = 0;
    int zero = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for(i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(arr[i] > 0)
        {
            positive++;
        }
        else if(arr[i] < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }

    printf("\nNumber of positive elements = %d\n", positive);
    printf("Number of negative elements = %d\n", negative);
    printf("Number of zero elements = %d\n", zero);

    return 0;
}