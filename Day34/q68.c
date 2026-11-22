/*
Q68: Delete an element from an array.

Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
1 2 4 5
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int *arr = malloc((size_t)n * sizeof(int));
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int pos;
    if (scanf("%d", &pos) != 1) { free(arr); return 1; }
    if (pos < 0 || pos >= n) {
        printf("Invalid position\n");
        free(arr);
        return 1;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    for (int i = 0; i < n - 1; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
