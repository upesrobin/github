
#include <stdio.h>

int main()
{
    int a[100], n, key, i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    i = n - 1;

    while (i >= 0 && a[i] > key)
    {
        a[i + 1] = a[i];
        i--;
    }

    a[i + 1] = key;
    n++;

    for (j = 0; j < n; j++)
    {
        printf("%d ", a[j]);
    }

    return 0;
}
