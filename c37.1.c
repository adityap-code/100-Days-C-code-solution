// Find the sum of each row of a matrix and store it in an array.

#include <stdio.h>

int main () {
    int n , m;
    int i , j;

    printf("Enter The Number Of Rows : ");
    scanf("%d",&n);

    printf("Enter The Number Of Column : ");
    scanf("%d",&m);

    int a[n][m];
    int sum[n];

    printf("Enter The Elements Of Matrix : \n");

    for (i=0 ; i<n ; i++)
    {
        for (j=0 ; j<m ; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nMATRIX\n");

    for (i=0 ; i<n ; i++)
    {
        for (j=0 ; j<m ; j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }

    for (i=0 ; i<n ; i++)
    {
        sum[i] = 0;
        for (j=0 ; j<m ; j++)
        {
            sum[i] += a[i][j];
        }
    }

    printf("\n Sum Of Each Row Is :- \n");

    for (i=0 ; i<n ; i++){
        printf("Sum Of Row %d Is = %d\n",i+1 , sum[i]);
    }
    
    return 0;
}