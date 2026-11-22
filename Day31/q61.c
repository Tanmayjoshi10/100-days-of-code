/*
Q61: Search for an element in an array using linear search.

Sample Test Cases:
Input 1:
5
1 2 3 4 5
3
Output 1:
Found at index 2

Input 2:
4
10 20 30 40
25
Output 2:
-1
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int *arr = (n > 0) ? malloc((size_t)n * sizeof(int)) : NULL;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) { free(arr); return 1; }
    }
    int key;
    if (scanf("%d", &key) != 1) { free(arr); return 1; }
    int idx = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            idx = i;
            break;
        }
    }
    if (idx != -1) printf("Found at index %d\n", idx);
    else printf("-1\n");
    free(arr);
    return 0;
}
