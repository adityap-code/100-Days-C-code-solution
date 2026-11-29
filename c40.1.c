// Perform diagonal traversal of a matrix.

#include <stdio.h>

int main () {
    int r , c;

    printf("Enter The Number Of Rows : ");
    scanf ("%d",&r);

    printf("Enter The Number Of Column : ");
    scanf ("%d",&c);

    int a[r][c];
    int i , j;
    
    printf("Enter The Elements Of Matrix : ");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nMATRIX IS :\n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }

    printf("Diagonal Travesal\n");

    for (int d=0 ; d < r+c-1 ; d++)
    {
        if (d % 2 == 0)
        {
            for (i=r - 1 ; i>=0 ; i--)
            {
                j = d - i;

                if (j >= 0 && j < c)
                {
                    printf("%d  ",a[i][j]);
                }
            }
        }
        else
        {
            for (int i = 0; i < r; i++)
            {
                int j = d - i;

                if (j >= 0 && j < c)
                {
                    printf("%d  ", a[i][j]);
                }
            }
        }
    }


    return 0;
}