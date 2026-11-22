/*
Q63: Merge two arrays.

Sample Test Cases:
Input 1:
3
1 2 3
2
4 5
Output 1:
1 2 3 4 5
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n1, n2;
    if (scanf("%d", &n1) != 1 || n1 < 0) return 1;
    int *a = (n1 > 0) ? malloc((size_t)n1 * sizeof(int)) : NULL;
    for (int i = 0; i < n1; i++) scanf("%d", &a[i]);

    if (scanf("%d", &n2) != 1 || n2 < 0) { free(a); return 1; }
    int *b = (n2 > 0) ? malloc((size_t)n2 * sizeof(int)) : NULL;
    for (int i = 0; i < n2; i++) scanf("%d", &b[i]);

    int *c = ((n1 + n2) > 0) ? malloc((size_t)(n1 + n2) * sizeof(int)) : NULL;
    for (int i = 0; i < n1; i++) c[i] = a[i];
    for (int i = 0; i < n2; i++) c[n1 + i] = b[i];

    for (int i = 0; i < n1 + n2; i++) {
        if (i > 0) printf(" ");
        printf("%d", c[i]);
    }
    printf("\n");
    free(a);
    free(b);
    free(c);
    return 0;
}
