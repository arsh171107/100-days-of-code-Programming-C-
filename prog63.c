#include <stdio.h>

int main()
{
    int arr1[100], arr2[100], merged[200];
    int n1, n2;
    int i, k = 0;

    printf("Enter the number of elements in first array: ");
    scanf("%d", &n1);

    printf("Enter elements of first array:\n");

    for(i = 0; i < n1; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr1[i]);
    }

    printf("\nEnter the number of elements in second array: ");
    scanf("%d", &n2);

    printf("Enter elements of second array:\n");

    for(i = 0; i < n2; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr2[i]);
    }

    for(i = 0; i < n1; i++)
    {
        merged[k] = arr1[i];
        k++;
    }

    for(i = 0; i < n2; i++)
    {
        merged[k] = arr2[i];
        k++;
    }

    printf("\nMerged array is:\n");

    for(i = 0; i < n1 + n2; i++)
    {
        printf("%d ", merged[i]);
    }

    printf("\n");

    return 0;
}