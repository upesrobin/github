
#include <stdio.h>

int main()
{
    FILE *fp;
    char text[500];

    // Open file in append mode
    fp = fopen("data.txt", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // Take text input
    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    // Append text to file
    fprintf(fp, "%s", text);

    // Close file
    fclose(fp);

    printf("File updated successfully with appended text.");

    return 0;
}
