/*
Q73: Find the sum of each row of a matrix and store it in an array.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) return 1;
    long long *rowSums = calloc((size_t)r, sizeof(long long));
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int val;
            scanf("%d", &val);
            rowSums[i] += val;
        }
    }
    for (int i = 0; i < r; i++) {
        if (i > 0) printf(" ");
        printf("%lld", rowSums[i]);
    }
    printf("\n");
    free(rowSums);
    return 0;
}
