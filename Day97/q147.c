/*
Q147: Store employee data in a binary file using fwrite() and read using fread().

Sample Test Cases:
Input 1:
Employee details entered and stored in file.
Output 1:
Displays employee data read from file.
*/

#include <stdio.h>

struct Employee {
    char name[100];
    int id;
    double salary;
};

int main(void) {
    struct Employee empOut, empIn;
    if (scanf("%99s %d %lf", empOut.name, &empOut.id, &empOut.salary) != 3) return 1;

    FILE *fp = fopen("employee.dat", "wb");
    if (!fp) {
        printf("Error opening file for writing\n");
        return 1;
    }
    fwrite(&empOut, sizeof(struct Employee), 1, fp);
    fclose(fp);

    fp = fopen("employee.dat", "rb");
    if (!fp) {
        printf("Error opening file for reading\n");
        return 1;
    }
    if (fread(&empIn, sizeof(struct Employee), 1, fp) == 1) {
        printf("Name: %s | ID: %d | Salary: %.2f\n", empIn.name, empIn.id, empIn.salary);
    }
    fclose(fp);
    return 0;
}
