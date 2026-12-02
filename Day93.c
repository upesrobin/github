#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s[100];
    int n, i, max = 0, topper = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%s %d %d", s[i].name,
              &s[i].roll, &s[i].marks);
    }

    for (i = 0; i < n; i++)
    {
        if (s[i].marks > max)
        {
            max = s[i].marks;
            topper = i;
        }
    }

    printf("Topper: %s (Marks: %d)",
           s[topper].name, s[topper].marks);

    return 0;
}
