/*
Q93: Check if two strings are anagrams of each other.

Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams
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
    char a[1005], b[1005];
    if (!fgets(a, sizeof(a), stdin)) return 1;
    if (!fgets(b, sizeof(b), stdin)) return 1;
    strip_newline(a);
    strip_newline(b);

    int freq[256] = {0};
    for (int i = 0; a[i] != '\0'; i++) freq[(unsigned char)a[i]]++;
    for (int i = 0; b[i] != '\0'; i++) freq[(unsigned char)b[i]]--;

    int ok = 1;
    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            ok = 0;
            break;
        }
    }
    printf("%s\n", ok ? "Anagrams" : "Not anagrams");
    return 0;
}
