#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, position, element;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position where element is to be inserted: ");
    scanf("%d", &position);

    printf("Enter the element to insert: ");
    scanf("%d", &element);

    if(position < 1 || position > n + 1)
    {
        printf("Invalid position\n");
        return 0;
    }

    for(i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[position - 1] = element;
    n++;

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}