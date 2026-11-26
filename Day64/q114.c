/*
Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3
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

    int last[256];
    for (int i = 0; i < 256; i++) last[i] = -1;

    int start = 0, best = 0;
    for (int i = 0; i < (int)len; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (last[ch] >= start) {
            start = last[ch] + 1;
        }
        last[ch] = i;
        int cur = i - start + 1;
        if (cur > best) best = cur;
    }
    printf("%d\n", best);
    return 0;
}
