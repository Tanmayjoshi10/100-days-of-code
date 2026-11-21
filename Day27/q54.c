/*
Q54: Write a program to print the following pattern:

   *
  ***
 *****
*******
 *****
  ***
   *


Sample Test Cases:
Input 1:

Output 1:
Pattern with layers of stars as shown.
*/

#include <stdio.h>

int main(void) {
    int maxRows = 4;
    for (int i = 1; i <= maxRows; i++) {
        for (int s = 0; s < maxRows - i; s++) putchar(' ');
        for (int j = 0; j < 2 * i - 1; j++) putchar('*');
        putchar('\n');
    }
    for (int i = maxRows - 1; i >= 1; i--) {
        for (int s = 0; s < maxRows - i; s++) putchar(' ');
        for (int j = 0; j < 2 * i - 1; j++) putchar('*');
        putchar('\n');
    }
    return 0;
}
