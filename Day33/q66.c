/*
Q66: Insert an element in a sorted array at the appropriate position.

Sample Test Cases:
Input 1:
5
1 2 4 5 6
3
Output 1:
1 2 3 4 5 6
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int *arr = malloc((size_t)(n + 1) * sizeof(int));
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int x;
    if (scanf("%d", &x) != 1) { free(arr); return 1; }

    int pos = n;
    for (int i = 0; i < n; i++) {
        if (arr[i] >= x) {
            pos = i;
            break;
        }
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = x;

    for (int i = 0; i <= n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
