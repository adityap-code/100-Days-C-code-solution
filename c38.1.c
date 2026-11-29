// Add two matrices.

#include <stdio.h>

int main () {
    int r , c;

    printf("Enter The Number Of Rows In Matrix : ");
    scanf("%d",&r);

    printf("Enter The Number Of Columns In Matrix : ");
    scanf("%d",&c);

    int a[r][c];
    int b[r][c];
    int sum[r][c];

    int i , j;

    printf("Enter Element For Matrix 1 : \n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nEnter Element For Matrix 2 : \n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    printf("\nMATRIX 1: \n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }

    printf("\nMATRIX 2: \n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            printf("%d  ",b[i][j]);
        }
        printf("\n");
    }

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum Of Matrixes Is :\n");
    
    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            printf("%d  ",sum[i][j]);
        }
    }
    
    return 0;
}