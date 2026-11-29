/* A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, 
and print both.*/


#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int num, sum = 0, count = 0;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while (fscanf(fp, "%d", &num) != EOF)
    {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    printf("Sum = %d\n", sum);

    if (count > 0)
        printf("Average = %.2f\n", (float)sum / count);

    return 0;
}