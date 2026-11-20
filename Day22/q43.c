/*
Q43: Write a program to check if a number is a strong number.

Sample Test Cases:
Input 1:
145
Output 1:
Strong number

Input 2:
123
Output 2:
Not strong number
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    if (n <= 0) {
        printf("Not strong number\n");
        return 0;
    }
    int temp = n;
    long long sum = 0;
    while (temp > 0) {
        int d = temp % 10;
        long long fact = 1;
        for (int i = 2; i <= d; i++) fact *= i;
        sum += fact;
        temp /= 10;
    }
    printf("%s\n", (sum == n) ? "Strong number" : "Not strong number");
    return 0;
}
