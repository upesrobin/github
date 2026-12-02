
#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char sourceFile[100];
    char destFile[100];
    int ch;

    // Take filenames from user
    printf("Enter source filename: ");
    scanf("%99s", sourceFile);

    printf("Enter destination filename: ");
    scanf("%99s", destFile);

    // Open source file
    source = fopen(sourceFile, "r");

    if(source == NULL)
    {
        printf("Source file not found!");
        return 1;
    }

    // Open destination file
    destination = fopen(destFile, "w");

    if(destination == NULL)
    {
        printf("Destination file could not be created!");
        fclose(source);
        return 1;
    }

    // Copy contents character by character
    while((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    // Close both files
    fclose(source);
    fclose(destination);

    printf("File copied successfully to %s", destFile);

    return 0;
}

