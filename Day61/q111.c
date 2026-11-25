/*
Q111: Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.

Sample Test Cases:
Input 1:
arr[] = [-8, 2, 3, -6, 10], k = 2
Output 1:
-8 0 -6 -6

Input 2:
arr[] = [12, -1, -7, 8, -15, 30, 16, 28], k = 3
Output 2:
-1 -1 -7 -15 -15 0

Input 3:
arr[] = [12, 1, 3, 5], k = 3
Output 3:
0 0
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

    int *q = malloc((size_t)n * sizeof(int));
    int front = 0, back = 0;
    int first = 1;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) q[back++] = i;
        if (front < back && q[front] <= i - k) front++;
        if (i >= k - 1) {
            if (!first) printf(" ");
            if (front < back) printf("%d", arr[q[front]]);
            else printf("0");
            first = 0;
        }
    }
    printf("\n");
    free(arr);
    free(q);
    return 0;
}
