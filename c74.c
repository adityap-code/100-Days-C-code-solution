/* Take two filenames from the user – a source file and a destination file.
Copy all the content from the source file to the destination file using fgetc() and fputc().*/


#include <stdio.h>

int main()
{
    FILE *fp;
    char data[1000];
    int i = 0, ch;

    fp = fopen("source.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        data[i] = ch;
        i++;
    }

    fclose(fp);

    fp = fopen("destination.txt", "w");

    for (int j = 0; j < i; j++)
    {
        fputc(data[j], fp);
    }

    fclose(fp);

    printf("File copied successfully");

    return 0;
}