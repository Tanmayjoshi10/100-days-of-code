/*
Q17: Write a program to find the roots of a quadratic equation and categorize them.

Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3:
Roots are complex
*/

#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c;
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 1;
    if (a == 0) {
        printf("Not a quadratic equation\n");
        return 0;
    }
    double d = b * b - 4.0 * a * c;
    if (d > 0) {
        double r1 = (-b + sqrt(d)) / (2.0 * a);
        double r2 = (-b - sqrt(d)) / (2.0 * a);
        if (r1 < r2) {
            double tmp = r1; r1 = r2; r2 = tmp;
        }
        if (r1 == 0) r1 = 0;
        if (r2 == 0) r2 = 0;
        printf("Roots are real and different: %g, %g\n", r1, r2);
    } else if (d == 0) {
        double r = -b / (2.0 * a);
        if (r == 0) r = 0;
        printf("Roots are real and same: %g\n", r);
    } else {
        printf("Roots are complex\n");
    }
    return 0;
}
