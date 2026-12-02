
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp1, *fp2;
    int ch;

    // Open input file
    fp1 = fopen("input.txt", "r");

    if(fp1 == NULL)
    {
        printf("Input file not found!");
        return 1;
    }

    // Open output file
    fp2 = fopen("output.txt", "w");

    if(fp2 == NULL)
    {
        printf("Output file cannot be created!");
        fclose(fp1);
        return 1;
    }

    // Read and convert characters
    while((ch = fgetc(fp1)) != EOF)
    {
        ch = toupper((unsigned char)ch);
        fputc(ch, fp2);
    }

    // Close files
    fclose(fp1);
    fclose(fp2);

    printf("File converted successfully!");

    return 0;
}
