#include <stdio.h>

int main()
{
    int arr[100];
    int n, i;
    int even = 0;
    int odd = 0;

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
        if(arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("\nTotal number of even elements = %d\n", even);
    printf("Total number of odd elements = %d\n", odd);

    return 0;
}