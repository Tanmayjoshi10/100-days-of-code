/*
Q143: Find and print the student with the highest marks.

Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)
*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    struct Student s, top;
    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %d", s.name, &s.roll_no, &s.marks) != 3) return 1;
        if (i == 0 || s.marks > top.marks) {
            top = s;
        }
    }
    printf("Topper: %s (Marks: %d)\n", top.name, top.marks);
    return 0;
}
