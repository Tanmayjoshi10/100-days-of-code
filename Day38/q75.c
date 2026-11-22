/*
Q75: Add two matrices.

Sample Test Cases:
Input 1:
2 2
1 2
3 4
2 2
5 6
7 8
Output 1:
6 8
10 12
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r1, c1, r2, c2;
    if (scanf("%d %d", &r1, &c1) != 2 || r1 <= 0 || c1 <= 0) return 1;
    int *a = malloc((size_t)(r1 * c1) * sizeof(int));
    for (int i = 0; i < r1 * c1; i++) scanf("%d", &a[i]);

    if (scanf("%d %d", &r2, &c2) != 2 || r2 <= 0 || c2 <= 0) { free(a); return 1; }
    int *b = malloc((size_t)(r2 * c2) * sizeof(int));
    for (int i = 0; i < r2 * c2; i++) scanf("%d", &b[i]);

    if (r1 != r2 || c1 != c2) {
        printf("Matrix dimensions must match\n");
        free(a);
        free(b);
        return 1;
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            if (j > 0) printf(" ");
            printf("%d", a[i * c1 + j] + b[i * c1 + j]);
        }
        printf("\n");
    }
    free(a);
    free(b);
    return 0;
}
