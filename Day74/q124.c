/*
Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt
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
    char srcName[256], dstName[256];
    if (!fgets(srcName, sizeof(srcName), stdin)) return 1;
    if (!fgets(dstName, sizeof(dstName), stdin)) return 1;
    strip_newline(srcName);
    strip_newline(dstName);

    FILE *src = fopen(srcName, "r");
    if (!src) {
        printf("Error: Cannot open source file %s\n", srcName);
        return 1;
    }
    FILE *dst = fopen(dstName, "w");
    if (!dst) {
        fclose(src);
        printf("Error: Cannot open destination file %s\n", dstName);
        return 1;
    }
    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dst);
    }
    fclose(src);
    fclose(dst);
    printf("File copied successfully to %s\n", dstName);
    return 0;
}
