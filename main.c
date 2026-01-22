#include "student.h"

int main() {
    struct Student s[MAX];
    int n;
    FILE *fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fscanf(fp, "%d", &n);

    for (int i = 0; i < n; i++) {

        fscanf(fp, "%s", s[i].id);
        if (!Is_ValidID(s[i].id, s, i)) {
            printf("Invalid or Duplicate ID: %s\n", s[i].id);
            return 1;
        }

        fscanf(fp, "%s", s[i].Name);
        if (!Is_ValidName(s[i].Name)) {
            printf("Invalid Name: %s\n", s[i].Name);
            return 1;
        }

        for (int j = 0; j < SUBJECTS; j++) {
            fscanf(fp, "%d", &s[i].Marks[j]);
            if (!Is_ValidMarks(s[i].Marks[j])) {
                printf("Invalid Marks for %s\n", s[i].Name);
                return 1;
            }
        }

        Calculate_Result(&s[i]);
    }

    fclose(fp);

    Display(s, n);
    Class_Stats(s, n);

    return 0;
}
