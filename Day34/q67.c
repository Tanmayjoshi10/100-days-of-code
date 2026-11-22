/*
Q67: Insert an element in an array at a given position.

Sample Test Cases:
Input 1:
4
10 20 30 40
2 15
Output 1:
10 20 15 30 40
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int *arr = malloc((size_t)(n + 1) * sizeof(int));
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int pos, val;
    if (scanf("%d %d", &pos, &val) != 2) { free(arr); return 1; }
    if (pos < 0 || pos > n) {
        printf("Invalid position\n");
        free(arr);
        return 1;
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    for (int i = 0; i <= n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
