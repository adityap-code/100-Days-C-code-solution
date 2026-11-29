// Find the sum of all elements in a matrix.

#include <stdio.h>

int main () {
    int matrix[10][10];
    int row , column ;
    int i , j;
    int sum=0 ;

    printf("Enter The Number Of Rows : ");
    scanf("%d",&row);

    printf("Enter The Number Of Column : ");
    scanf("%d",&column);

    printf("Enter The Elements Of Matrix : \n");

    for (i=0 ; i<row ; i++)
    {
        for (j=0 ; j<column ; j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }

    for (i=0 ; i<row ; i++)
    {
        for (j=0 ; j<column ; j++)
        {
            sum += matrix[i][j];
        }
    }

    printf("Sum Of All Element In Matrix : %d",sum);
    
    return 0;
}