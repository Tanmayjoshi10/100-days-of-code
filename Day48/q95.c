/*
Q95: Check if one string is a rotation of another.

Sample Test Cases:
Input 1:
abcde
deabc
Output 1:
Rotation

Input 2:
abc
acb
Output 2:
Not rotation
*/

#include <stdio.h>
#include <string.h>

static void strip_newline(char *s) {
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
}

int main(void) {
    char a[1005], b[1005], doubled[2010];
    if (!fgets(a, sizeof(a), stdin)) return 1;
    if (!fgets(b, sizeof(b), stdin)) return 1;
    strip_newline(a);
    strip_newline(b);

    if (strlen(a) != strlen(b)) {
        printf("Not rotation\n");
        return 0;
    }
    strcpy(doubled, a);
    strcat(doubled, a);
    if (strstr(doubled, b) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }
    return 0;
}
