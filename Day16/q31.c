/*
Q31: Write a program to take a number as input and print its equivalent binary representation.

Sample Test Cases:
Input 1:
10
Output 1:
1010

Input 2:
7
Output 2:
111
*/

#include <stdio.h>

int main(void) {
    unsigned int n;
    if (scanf("%u", &n) != 1) return 1;
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    unsigned int p = 1;
    while (p <= n / 2) {
        p *= 2;
    }
    while (p > 0) {
        putchar((n & p) ? '1' : '0');
        p /= 2;
    }
    putchar('\n');
    return 0;
}
