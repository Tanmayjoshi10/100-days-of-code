/*
Q92: Find the first repeating lowercase alphabet in a string.

Sample Test Cases:
Input 1:
stress
Output 1:
s
*/

#include <stdio.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    int seen[26] = {0};
    for (int i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            int idx = s[i] - 'a';
            if (seen[idx]) {
                printf("%c\n", s[i]);
                return 0;
            }
            seen[idx] = 1;
        }
    }
    printf("-1\n");
    return 0;
}
