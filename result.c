#include <string.h>
#include "student.h"

void Calculate_Result(struct Student *s) {
    s->Total = 0;

    for (int i = 0; i < SUBJECTS; i++)
        s->Total += s->Marks[i];

    s->Percentage = s->Total / 5.0;
    Assign_Grade(s);
}

void Assign_Grade(struct Student *s) {
    float p = s->Percentage;

    if (p >= 90) strcpy(s->Grade, "O");
    else if (p >= 85) strcpy(s->Grade, "A+");
    else if (p >= 75) strcpy(s->Grade, "A");
    else if (p >= 65) strcpy(s->Grade, "B+");
    else if (p >= 60) strcpy(s->Grade, "B");
    else if (p >= 55) strcpy(s->Grade, "C");
    else if (p >= 50) strcpy(s->Grade, "D");
    else strcpy(s->Grade, "F");
}
    