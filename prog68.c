#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, position;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position of element to delete: ");
    scanf("%d", &position);

    if(position < 1 || position > n)
    {
        printf("Invalid position\n");
        return 0;
    }

    printf("Deleted element = %d\n", arr[position - 1]);

    for(i = position - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    printf("Array after deletion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}