/*
Q98: Print initials of a name with the surname displayed in full.

Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r' || s[len - 1] == ' ')) {
        s[--len] = '\0';
    }
    char *lastSpace = strrchr(s, ' ');
    if (!lastSpace) {
        printf("%s\n", s);
        return 0;
    }
    int inWord = 0;
    for (char *p = s; p < lastSpace; p++) {
        if (*p != ' ' && !inWord) {
            printf("%c.", toupper((unsigned char)*p));
            inWord = 1;
        } else if (*p == ' ') {
            inWord = 0;
        }
    }
    printf(" %s\n", lastSpace + 1);
    return 0;
}
