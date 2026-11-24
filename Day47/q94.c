/*
Q94: Find the longest word in a sentence.

Sample Test Cases:
Input 1:
I love programming
Output 1:
programming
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
    size_t bestStart = 0, bestLen = 0;
    size_t i = 0;
    while (i < len) {
        while (i < len && s[i] == ' ') i++;
        size_t start = i;
        while (i < len && s[i] != ' ') i++;
        size_t wLen = i - start;
        if (wLen > bestLen) {
            bestLen = wLen;
            bestStart = start;
        }
    }
    for (size_t k = 0; k < bestLen; k++) {
        putchar(s[bestStart + k]);
    }
    putchar('\n');
    return 0;
}
