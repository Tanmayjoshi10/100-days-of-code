/*
Q52: Write a program to print the following pattern:

*

*
*
*

*
*
*
*
*

*
*
*

*



Sample Test Cases:
Input 1:

Output 1:
Pattern with stars spaced irregularly as shown.
*/

#include <stdio.h>

int main(void) {
    int counts[] = {1, 3, 5, 3, 1};
    int n = 5;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < counts[i]; j++) {
            printf("*\n");
        }
        if (i < n - 1) {
            printf("\n");
        }
    }
    return 0;
}
