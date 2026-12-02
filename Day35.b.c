#include <stdio.h>

int main()
{
    int a[100], n, k, temp[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter rotation positions: ");
    scanf("%d", &k);

    k = k % n;

    for(int i = 0; i < n; i++)
    {
        temp[(i + k) % n] = a[i];
    }

    printf("Array after rotation: ");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", temp[i]);
    }

    return 0;
}
