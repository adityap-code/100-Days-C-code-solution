/* Write a program to take an integer array as input. 
Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.*/

#include <stdio.h>

int findRepeated(int arr[], int n)
{
    int freq[100] = {0};

    for (int i = 0; i < n; i++)
    {
        if (freq[arr[i]] == 1)
            return arr[i];

        freq[arr[i]] = 1;
    }

    return -1;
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

    printf("Repeated element = %d\n", findRepeated(arr, n));

    return 0;
}