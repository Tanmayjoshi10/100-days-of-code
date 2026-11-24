/*
Q100: Print all sub-strings of a string.

Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
    int first = 1;
    for (size_t i = 0; i < len; i++) {
        for (size_t j = i; j < len; j++) {
            if (!first) putchar(',');
            for (size_t k = i; k <= j; k++) {
                putchar(s[k]);
            }
            first = 0;
        }
    }
    putchar('\n');
    return 0;
}
