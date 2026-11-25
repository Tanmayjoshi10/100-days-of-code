/*
Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

Sample Test Cases:
Input 1:
arr[100, 200, 300, 400] = , k = 2
Output 1:
700

Input 2:
arr[1, 4, 2, 10, 23, 3, 1, 0, 20] = , k = 4
Output 2:
39

Input 3:
arr[100, 200, 300, 400] = , k = 1
Output 3:
400
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int *arr = malloc((size_t)n * sizeof(int));
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int k;
    if (scanf("%d", &k) != 1 || k <= 0 || k > n) { free(arr); return 1; }

    long long winSum = 0;
    for (int i = 0; i < k; i++) winSum += arr[i];
    long long maxSum = winSum;

    for (int i = k; i < n; i++) {
        winSum += arr[i] - arr[i - k];
        if (winSum > maxSum) maxSum = winSum;
    }
    printf("%lld\n", maxSum);
    free(arr);
    return 0;
}
