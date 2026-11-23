/*
Q77: Check if the elements on the diagonal of a matrix are distinct.

Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 1
Output 1:
False

Input 2:
3 3
1 2 3
4 5 6
7 8 9
Output 2:
True
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) return 1;
    int *mat = malloc((size_t)(r * c) * sizeof(int));
    for (int i = 0; i < r * c; i++) scanf("%d", &mat[i]);
    int dLen = r < c ? r : c;
    int distinct = 1;
    for (int i = 0; i < dLen && distinct; i++) {
        for (int j = i + 1; j < dLen; j++) {
            if (mat[i * c + i] == mat[j * c + j]) {
                distinct = 0;
                break;
            }
        }
    }
    printf("%s\n", distinct ? "True" : "False");
    free(mat);
    return 0;
}
