#include <string.h>
#include "student.h"

void Display(struct Student s[], int n) {
    printf("\n%-10s %-10s %-7s %-12s %-6s\n",
           "ID", "Name", "Total", "Percentage", "Grade");
    printf("------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-10s %-10s %-7d %-12.2f %-6s\n",
               s[i].id,
               s[i].Name,
               s[i].Total,
               s[i].Percentage,
               s[i].Grade);
    }
}

void Class_Stats(struct Student s[], int n) {
    float sum = 0, max = s[0].Percentage, min = s[0].Percentage;
    int Grade_Count[8] = {0};

    for (int i = 0; i < n; i++) {
        sum += s[i].Percentage;

        if (s[i].Percentage > max) max = s[i].Percentage;
        if (s[i].Percentage < min) min = s[i].Percentage;

        if (!strcmp(s[i].Grade, "O")) Grade_Count[0]++;
        else if (!strcmp(s[i].Grade, "A+")) Grade_Count[1]++;
        else if (!strcmp(s[i].Grade, "A")) Grade_Count[2]++;
        else if (!strcmp(s[i].Grade, "B+")) Grade_Count[3]++;
        else if (!strcmp(s[i].Grade, "B")) Grade_Count[4]++;
        else if (!strcmp(s[i].Grade, "C")) Grade_Count[5]++;
        else if (!strcmp(s[i].Grade, "D")) Grade_Count[6]++;
        else Grade_Count[7]++;
    }

    printf("\nClass Average: %.2f\n", sum / n);
    printf("Highest Percentage: %.2f\n", max);
    printf("Lowest Percentage: %.2f\n", min);

    printf("\nGrade Distribution:\n");
    printf("O: %d\nA+: %d\nA: %d\nB+: %d\nB: %d\nC: %d\nD: %d\nF: %d\n",
           Grade_Count[0], Grade_Count[1], Grade_Count[2], Grade_Count[3],
           Grade_Count[4], Grade_Count[5], Grade_Count[6], Grade_Count[7]);
}
