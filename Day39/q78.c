/*
Q78: Find the sum of main diagonal elements for a square matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) return 1;
    int *mat = malloc((size_t)(r * c) * sizeof(int));
    for (int i = 0; i < r * c; i++) scanf("%d", &mat[i]);
    int limit = r < c ? r : c;
    long long sum = 0;
    for (int i = 0; i < limit; i++) {
        sum += mat[i * c + i];
    }
    printf("%lld\n", sum);
    free(mat);
    return 0;
}
