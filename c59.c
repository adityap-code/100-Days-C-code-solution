//Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.


#include <stdio.h>

int main() {
    int n, k;

    printf("Enter Array : ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    printf("Enter Value Of K : ");
    

    if (scanf("%d", &k) != 1 || k <= 0 || k > n) {
        printf("-1\n");
        return 0;
    }

    int windowSum = 0;
    for (int i = 0; i < k; i++) {
        windowSum += arr[i];
    }
    int maxSum = windowSum;

    
    for (int i = k; i < n; i++) {
        windowSum += arr[i];      
        windowSum -= arr[i - k];  
        if (windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    printf("%d\n", maxSum);
    return 0;
}