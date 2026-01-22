#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>

#define MAX 100
#define SUBJECTS 5

struct Student {
    char id[20];
    char Name[50];
    int Marks[SUBJECTS];
    int Total;
    float Percentage;
    char Grade[3];
};

int Is_ValidID(char id[], struct Student s[], int Count);
int Is_ValidName(char Name[]);
int Is_ValidMarks(int m);


void Calculate_Result(struct Student *s);
void Assign_Grade(struct Student *s);


void Display(struct Student s[], int n);
void Class_Stats(struct Student s[], int n);

#endif
