
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    int total = n * (n + 1) / 2;

    int missing = total - sum;

    printf("Missing number = %d", missing);

    return 0;
}
