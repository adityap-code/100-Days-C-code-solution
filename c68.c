/* Write a program to take an input array of size n. 
The array should contain all the integers between 0 to n except for one. Print that missing number*/

#include <stdio.h>

int findMissing(int arr[], int n)
{
    int expectedSum = n * (n + 1) / 2;
    int actualSum = 0;

    for (int i = 0; i < n; i++)
    {
        actualSum += arr[i];
    }

    return expectedSum - actualSum;
}

int main()
{
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Missing number = %d\n", findMissing(arr, n));

    return 0;
}