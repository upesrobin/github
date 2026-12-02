#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    enum Gender gender;
};

int main()
{
    struct Person p;
    char choice[20];

    scanf("%s", choice);

    if (strcmp(choice, "MALE") == 0)
        p.gender = MALE;
    else if (strcmp(choice, "FEMALE") == 0)
        p.gender = FEMALE;
    else
    {
        printf("Invalid Gender");
        return 0;
    }

    switch (p.gender)
    {
        case MALE:
            printf("Male");
            break;

        case FEMALE:
            printf("Female");
            break;
    }

    return 0;
}
