
#include <stdio.h>

int main()
{
    int a[100], b[100], c[200];
    int n, m, i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &m);

    for (i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < n; i++)
    {
        c[i] = a[i];
    }

    for (j = 0; j < m; j++)
    {
        c[n + j] = b[j];
    }

    for (i = 0; i < n + m; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}
