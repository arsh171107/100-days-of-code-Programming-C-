#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, key;
    int found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for(i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            printf("\nElement %d found at position %d.\n", key, i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nElement %d is not present in the array.\n", key);
    }

    return 0;
}