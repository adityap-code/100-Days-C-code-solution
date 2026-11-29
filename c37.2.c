// Find the transpose of a matrix.

#include <stdio.h>

int main () {
    int r , c;
    
    printf("Enter The Number Of Rows : ");
    scanf("%d",&r);

    printf("Enter The Number Of Column : ");
    scanf("%d",&c);

    int a[r][c];
    int i , j;
    int trans[c][r];

    printf("Enter The Element Of Matrix : \n");

    for (i=0 ; i<r ; i++)
    {
        for (j=0 ; j<c ; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n MATRIX \n");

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
            trans[j][i] = a[i][j];
        }
    }

    printf("\nTRANSPOSE OF MATRIX IS :\n");

    for (i=0 ; i<c ; i++)
    {
        for (j=0 ; j<r ; j++)
        {
            printf("%d  ",trans[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}