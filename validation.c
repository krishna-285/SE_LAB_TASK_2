#include <string.h>
#include <ctype.h>
#include "student.h"

int Is_ValidID(char id[], struct Student s[], int Count) {
    for (int i = 0; id[i]; i++) {
        if (!isalnum(id[i]))
            return 0;
    }

    for (int i = 0; i < Count; i++) {
        if (strcmp(id, s[i].id) == 0)
            return 0;
    }

    return 1;
}

int Is_ValidName(char Name[]) {
    for (int i = 0; Name[i]; i++) {
        if (!isalpha(Name[i]))
            return 0;
    }
    return 1;
}

int Is_ValidMarks(int m) {
    return (m >= 0 && m <= 100);
}
