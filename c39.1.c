// Check if the elements on the diagonal of a matrix are distinct.

#include <stdio.h>

int main () {
    int r , c;

    printf("Enter The Number Of Rows : ");
    scanf ("%d",&r);

    printf("Enter The Number Of Column : ");
    scanf ("%d",&c);

    int a[r][c];
    int i , j;
    int distinct = 1;

    if (r != c)
    {
        printf("Matrix Is Not Square Matrix");
        return 0;
    }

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
        for (j=0 ; j<c && j<r ; j++)
        {
            if (a[i][i] != a[i][i])
            {
                distinct = 0;
                break;
            }
        }
    }

    if (distinct == 1)
    {
        printf("Diagonal Elements Are Distinct");
    }
    else 
    {
        printf("Diagonal Eelments Are Not Distinct"); 
    }


    return 0;
}