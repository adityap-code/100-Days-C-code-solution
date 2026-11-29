// Check if a matrix is symmetric.

#include <stdio.h>

int main () {
    int r , c;
    int i , j;

    printf("Enter The Number Of Rows : ");
    scanf("%d",&r);

    printf("Enter The Number Of Column : ");
    scanf("%d",&c);

    if (r != c)
    {
        printf("Matrix Is Not Symmetric\n");
        return 0;
    }

    int a[r][c];
    int symmetric = 1;

    printf("Enter The Elements Of Matrix : \n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nMATRIX\n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }


    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            if (a[i][j] != a[j][i])
            {
                symmetric = 0 ;
                break;
            }
        }
    }

    if (symmetric == 1)
    {
        printf("Mtrix Is Symmetric \n");
    }
    else 
    {
        printf("Matrix Is Not Symmetric \n");
    }
    
    return 0;
}