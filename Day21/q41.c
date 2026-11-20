/*
Q41: Write a program to swap the first and last digit of a number.

Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001
*/

#include <stdio.h>

int main(void) {
    long n;
    if (scanf("%ld", &n) != 1) return 1;
    if (n >= 0 && n < 10) {
        printf("%lld\n", n);
        return 0;
    }
    int neg = n < 0;
    if (neg) n = -n;
    long long last = n % 10;
    long long pow10 = 1;
    long long temp = n;
    while (temp >= 10) {
        temp /= 10;
        pow10 *= 10;
    }
    long long first = temp;
    long long middle = (n % pow10) / 10;
    long long res = last * pow10 + middle * 10 + first;
    if (neg) res = -res;
    printf("%lld\n", res);
    return 0;
}
