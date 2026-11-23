/*
Q86: Check if a string is a palindrome.

Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome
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
    int isPal = 1;
    for (size_t i = 0, j = len > 0 ? len - 1 : 0; i < j; i++, j--) {
        if (s[i] != s[j]) {
            isPal = 0;
            break;
        }
    }
    printf("%s\n", isPal ? "Palindrome" : "Not palindrome");
    return 0;
}
