/*
Q97: Print the initials of a name.

Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.
*/

#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    int inWord = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++) {
        if (s[i] != ' ' && !inWord) {
            printf("%c.", toupper((unsigned char)s[i]));
            inWord = 1;
        } else if (s[i] == ' ') {
            inWord = 0;
        }
    }
    putchar('\n');
    return 0;
}
