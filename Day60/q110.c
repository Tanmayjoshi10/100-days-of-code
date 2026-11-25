/*
Q110: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.

Sample Test Cases:
Input 1:
arr[1, 2, 3, 1, 4, 5, 2, 3, 6] = , k = 3
Output 1:
3 3 4 5 5 5 6

Input 2:
arr[5, 1, 3, 4, 2] = , k = 1
Output 2:
5 1 3 4 2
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

    int *dq = malloc((size_t)n * sizeof(int));
    int front = 0, back = 0;
    int first = 1;

    for (int i = 0; i < n; i++) {
        if (front < back && dq[front] <= i - k) front++;
        while (front < back && arr[dq[back - 1]] <= arr[i]) back--;
        dq[back++] = i;
        if (i >= k - 1) {
            if (!first) printf(" ");
            printf("%d", arr[dq[front]]);
            first = 0;
        }
    }
    printf("\n");
    free(arr);
    free(dq);
    return 0;
}
