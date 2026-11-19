/*
Q22: Write a program to find profit or loss percentage given cost price and selling price.

Sample Test Cases:
Input 1:
1000 1200
Output 1:
Profit 20%

Input 2:
1000 800
Output 2:
Loss 20%

Input 3:
1000 1000
Output 3:
No Profit No Loss
*/

#include <stdio.h>

int main(void) {
    double cp, sp;
    if (scanf("%lf %lf", &cp, &sp) != 2) return 1;
    if (cp <= 0) {
        printf("Invalid cost price\n");
        return 1;
    }
    if (sp > cp) {
        double pct = ((sp - cp) / cp) * 100.0;
        printf("Profit %g%%\n", pct);
    } else if (cp > sp) {
        double pct = ((cp - sp) / cp) * 100.0;
        printf("Loss %g%%\n", pct);
    } else {
        printf("No Profit No Loss\n");
    }
    return 0;
}
