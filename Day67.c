
#include <stdio.h>

int main()
{
    int m, n, i, j, k = 0;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    int arr1[m];

    printf("Enter first sorted array: ");
    for(i = 0; i < m; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n);

    int arr2[n];
    int merged[m + n];

    printf("Enter second sorted array: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    i = 0;
    j = 0;

    // Merge both arrays
    while(i < m && j < n)
    {
        if(arr1[i] < arr2[j])
        {
            merged[k++] = arr1[i++];
        }
        else
        {
            merged[k++] = arr2[j++];
        }
    }

    // Copy remaining elements of first array
    while(i < m)
    {
        merged[k++] = arr1[i++];
    }

    // Copy remaining elements of second array
    while(j < n)
    {
        merged[k++] = arr2[j++];
    }

    printf("Merged sorted array: ");

    for(i = 0; i < m + n; i++)
    {
        printf("%d ", merged[i]);
    }

    return 0;
}
