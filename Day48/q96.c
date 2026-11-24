/*
Q96: Reverse each word in a sentence without changing the word order.

Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc
*/

#include <stdio.h>
#include <string.h>

static void rev_range(char *s, size_t l, size_t r) {
    while (l < r) {
        char tmp = s[l];
        s[l] = s[r];
        s[r] = tmp;
        l++;
        r--;
    }
}

int main(void) {
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
    size_t i = 0;
    while (i < len) {
        while (i < len && s[i] == ' ') i++;
        size_t start = i;
        while (i < len && s[i] != ' ') i++;
        if (i > start) rev_range(s, start, i - 1);
    }
    printf("%s\n", s);
    return 0;
}
