/*Write a program to take an array arr[] of integers as input, the task is to find the previous greater element 
for each element of the array in order of their appearance in the array. 
Previous greater element of an element in the array is the nearest element on the left which is greater than the current element.
If there does not exist next greater of current element, then previous greater element for current element is -1.*/


#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[n];

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    for (int i = 0; i < n; i++) {
        int prev = -1;

        
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prev = arr[j];
                break;  
            }
        }

        if (i > 0) {
            printf(", ");
        }
        printf("%d", prev);
    }
    printf("\n");

    return 0;
}