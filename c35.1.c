// Find the second largest element in an array.

#include <stdio.h>

int main () {
    int a[100] , n , i;
    int largest , secondlargest;

    printf("Enter The Number Of Elements In Array : ");
    scanf("%d",&n);

    printf("Enter The Elements Of Array : ");

    for (i=0 ; i<n ; i++){
        scanf("%d",&a[i]);
    }

    largest = a[0];
    secondlargest = a[0];

    for (i=1 ; i<n ; i++)
    {
        if (a[i] > largest){
            secondlargest = largest;
            largest = a[i];
        }
        else if (a[i] > secondlargest && a[i] != largest){
            secondlargest = a[i];
        }
    }

    printf("Second Largest Element Is = %d",secondlargest);

    return 0;
}