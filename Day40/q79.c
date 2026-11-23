/*
Q79: Perform diagonal traversal of a matrix.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) return 1;
    int *mat = malloc((size_t)(r * c) * sizeof(int));
    for (int i = 0; i < r * c; i++) scanf("%d", &mat[i]);

    int first = 1;
    for (int d = 0; d <= r + c - 2; d++) {
        if (d % 2 == 0) {
            int row = (d < r) ? d : r - 1;
            int col = d - row;
            while (row >= 0 && col < c) {
                if (!first) printf(" ");
                printf("%d", mat[row * c + col]);
                first = 0;
                row--;
                col++;
            }
        } else {
            int col = (d < c) ? d : c - 1;
            int row = d - col;
            while (col >= 0 && row < r) {
                if (!first) printf(" ");
                printf("%d", mat[row * c + col]);
                first = 0;
                row++;
                col--;
            }
        }
    }
    printf("\n");
    free(mat);
    return 0;
}
