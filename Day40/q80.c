/*
Q80: Multiply two matrices.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
3 2
7 8
9 10
11 12
Output 1:
58 64
139 154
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

    if (c1 != r2) {
        printf("Multiplication not possible\n");
        free(a);
        free(b);
        return 1;
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            long long sum = 0;
            for (int k = 0; k < c1; k++) {
                sum += (long long)a[i * c1 + k] * b[k * c2 + j];
            }
            if (j > 0) printf(" ");
            printf("%lld", sum);
        }
        printf("\n");
    }
    free(a);
    free(b);
    return 0;
}
