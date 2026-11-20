/*
Q33: Write a program to check if a number is an Armstrong number.

Sample Test Cases:
Input 1:
153
Output 1:
Armstrong

Input 2:
123
Output 2:
Not Armstrong
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    if (n < 0) {
        printf("Not Armstrong\n");
        return 0;
    }
    int temp = n, digits = 0;
    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    temp = n;
    long long sum = 0;
    do {
        int d = temp % 10;
        long long p = 1;
        for (int i = 0; i < digits; i++) p *= d;
        sum += p;
        temp /= 10;
    } while (temp > 0);

    if (sum == n) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }
    return 0;
}
