/*
Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76
*/

#include <stdio.h>
#include <math.h>

int main(void) {
    double p, r, t;
    if (scanf("%lf %lf %lf", &p, &r, &t) != 3) return 1;
    double si = (p * r * t) / 100.0;
    double ci = p * pow(1.0 + r / 100.0, t) - p;
    si = round(si * 100.0) / 100.0;
    ci = round(ci * 100.0) / 100.0;
    printf("Simple Interest=%g, Compound Interest=%g\n", si, ci);
    return 0;
}
