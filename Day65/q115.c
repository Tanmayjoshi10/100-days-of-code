/*
Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram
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
    char s[1005], t[1005];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    if (!fgets(t, sizeof(t), stdin)) return 1;
    strip_newline(s);
    strip_newline(t);

    if (strlen(s) != strlen(t)) {
        printf("Not Anagram\n");
        return 0;
    }
    int freq[26] = {0};
    for (int i = 0; s[i] != '\0'; i++) freq[s[i] - 'a']++;
    for (int i = 0; t[i] != '\0'; i++) freq[t[i] - 'a']--;

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            printf("Not Anagram\n");
            return 0;
        }
    }
    printf("Anagram\n");
    return 0;
}
