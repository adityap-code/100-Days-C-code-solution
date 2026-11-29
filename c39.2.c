// Find the sum of main diagonal elements for a square matrix.

#include <stdio.h>

int main () {
    int r , c;

    printf("Enter The Number Of Rows : ");
    scanf ("%d",&r);

    printf("Enter The Number Of Column : ");
    scanf ("%d",&c);

    if (r != c)
    {
        printf("Matrix Is Not A Square Matrix \n");
        return 0;
    }

    int a[r][c];
    int i , j;
    int sum = 0;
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
    
    for (i=0 ; i<r && i<c ; i++)
    {
        sum += a[i][i];
    }

    printf("Sum Of Diagonal Element Is : %d",sum);
    
    return 0;
}