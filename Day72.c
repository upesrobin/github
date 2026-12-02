
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    // Open file in read mode
    fp = fopen("info.txt", "r");

    if(fp == NULL)
    {
        printf("File not found!");
        return 1;
    }

    // Read file line by line
    while(fgets(str, sizeof(str), fp) != NULL)
    {
        printf("%s", str);
    }

    // Close file
    fclose(fp);

    return 0;
}
