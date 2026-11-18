/*
Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.

Sample Test Cases:
Input 1:
3661
Output 1:
1:1:1

Input 2:
7322
Output 2:
2:2:2
*/

#include <stdio.h>

int main(void) {
    int totalSeconds;
    if (scanf("%d", &totalSeconds) != 1) return 1;
    int hours = totalSeconds / 3600;
    int minutes = (totalSeconds % 3600) / 60;
    int seconds = totalSeconds % 60;
    printf("%d:%d:%d\n", hours, minutes, seconds);
    return 0;
}
