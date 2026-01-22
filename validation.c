#include <string.h>
#include <ctype.h>
#include "validation.h"

int validateID(struct Student s[], int count, char id[]) {
    for (int i = 0; id[i] != '\0'; i++) {
        if (!isalnum(id[i]))
            return 0;
    }

    for (int i = 0; i < count; i++) {
        if (strcmp(s[i].id, id) == 0)
            return 0;
    }
    return 1;
}

int validateName(char name[]) {
    for (int i = 0; name[i] != '\0'; i++) {
        if (!isalpha(name[i]))
            return 0;
    }
    return 1;
}

int validateMarks(int marks[]) {
    for (int i = 0; i < SUBJECTS; i++) {
        if (marks[i] < 0 || marks[i] > 100)
            return 0;
    }
    return 1;
}