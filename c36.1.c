// Read and print a matrix.

#include <stdio.h>

int main () {
    int matrix[10][10];
    int row , column;
    int i , j;

    printf("Enter The Number Of Rows : ");
    scanf("%d",&row);

    printf("Enter The Number Of Column : ");
    scanf("%d",&column);

    printf("Enter Matrix Element : \n");

    for (i=0 ; i<row ; i++){
        for (j=0 ; j<column ; j++){
            scanf("%d",&matrix[i][j]);
        }
    }

    printf("MATRIX IS : \n");

    for (i=0 ; i<row ; i++){
        for (j=0 ; j<column ; j++){
            printf("%d  ",matrix[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}