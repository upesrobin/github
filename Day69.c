
#include <stdio.h>

int main()
{
    int n, i, x;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    int freq[n + 1];

    // Initialize frequency array
    for(i = 0; i <= n; i++)
    {
        freq[i] = 0;
    }

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Find repeated element in one traversal
    for(i = 0; i < n; i++)
    {
        x = arr[i];

        freq[x]++;

        if(freq[x] == 2)
        {
            printf("Repeated element = %d", x);
            return 0;
        }
    }

    return 0;
}
