/*
Q74: Find the transpose of a matrix.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
1 4
2 5
3 6
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) return 1;
    int *mat = malloc((size_t)(r * c) * sizeof(int));
    for (int i = 0; i < r * c; i++) scanf("%d", &mat[i]);
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            if (i > 0) printf(" ");
            printf("%d", mat[i * c + j]);
        }
        printf("\n");
    }
    free(mat);
    return 0;
}
