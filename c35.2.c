// Rotate an array to the right by k positions.

#include <stdio.h>

int main () {
    int a[100] , n , i ;
    int k , j , temp;

    printf("Enter The Number Of Element In Array : ");
    scanf("%d",&n);

    printf("Enter The Elements Of Array : ");

    for (i=0 ; i<n ; i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter The Number Of Position To Rotate : ");
    scanf("%d",&k);

    for (j=0 ; j<k ; j++){
        temp = a[n-1];

        for (i=n-1 ; i>0; i--){
            a[i] = a[i-1];
        }
        a[0] = temp; 
    }

    printf("Array After Right Rotation : \n");

    for (i=0 ; i<n ; i++){
        printf("%d  ",a[i]);
    }
    
    return 0;
} 