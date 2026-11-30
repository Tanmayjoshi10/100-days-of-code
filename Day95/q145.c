/*
Q145: Return a structure containing top student's details from a function.

Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96
*/

#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

static struct Student find_top_student(const struct Student *arr, int n) {
    struct Student best = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i].marks > best.marks) {
            best = arr[i];
        }
    }
    return best;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    struct Student *arr = malloc((size_t)n * sizeof(struct Student));
    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %d", arr[i].name, &arr[i].roll_no, &arr[i].marks) != 3) {
            free(arr);
            return 1;
        }
    }
    struct Student top = find_top_student(arr, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll_no, top.marks);
    free(arr);
    return 0;
}
