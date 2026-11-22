/*
Q76: Check if a matrix is symmetric.

Sample Test Cases:
Input 1:
2 2
1 2
2 1
Output 1:
True

Input 2:
2 2
1 0
2 1
Output 2:
False
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) return 1;
    int *mat = malloc((size_t)(r * c) * sizeof(int));
    for (int i = 0; i < r * c; i++) scanf("%d", &mat[i]);
    if (r != c) {
        printf("False\n");
        free(mat);
        return 0;
    }
    int symmetric = 1;
    for (int i = 0; i < r && symmetric; i++) {
        for (int j = i + 1; j < c; j++) {
            if (mat[i * c + j] != mat[j * c + i]) {
                symmetric = 0;
                break;
            }
        }
    }
    printf("%s\n", symmetric ? "True" : "False");
    free(mat);
    return 0;
}
