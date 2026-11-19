/*
Q30: Write a program to reverse a given number.

Sample Test Cases:
Input 1:
1234
Output 1:
4321

Input 2:
100
Output 2:
1
*/

#include <stdio.h>

int main(void) {
    long n;
    if (scanf("%ld", &n) != 1) return 1;
    int neg = n < 0;
    if (neg) n = -n;
    long rev = 0;
    do {
        rev = rev * 10 + (n % 10);
        n /= 10;
    } while (n > 0);
    if (neg) rev = -rev;
    printf("%ld\n", rev);
    return 0;
}
