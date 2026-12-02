
#include <stdio.h>

int main()
{
    int a[100], n, key, i;
    int found = -1;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            found = i;
            break;
        }
    }

    if (found != -1)
    {
        printf("Found at index %d\n", found);
    }
    else
    {
        printf("-1\n");
    }

    return 0;
}
