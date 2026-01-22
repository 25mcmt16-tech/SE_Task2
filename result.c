#include <string.h>
#include "result.h"

void calculateResult(struct Student *s) {
    s->total = 0;
    for (int i = 0; i < SUBJECTS; i++) {
        s->total += s->marks[i];
    }
    s->percentage = s->total / 5.0;
}

void assignGrade(struct Student *s) {
    for (int i = 0; i < SUBJECTS; i++) {
        if (s->marks[i] < 50) {
            strcpy(s->grade, "F");
            s->cgpa = 0;
            return;
        }
    }

    if (s->percentage >= 90) {
        strcpy(s->grade, "O");
        s->cgpa = 10;
    } else if (s->percentage >= 85) {
        strcpy(s->grade, "A+");
        s->cgpa = 9;
    } else if (s->percentage >= 75) {
        strcpy(s->grade, "A");
        s->cgpa = 8;
    } else if (s->percentage >= 65) {
        strcpy(s->grade, "B+");
        s->cgpa = 7;
    } else if (s->percentage >= 60) {
        strcpy(s->grade, "B");
        s->cgpa = 6;
    } else if (s->percentage >= 55) {
        strcpy(s->grade, "C");
        s->cgpa = 5;
    } else if (s->percentage >= 50) {
        strcpy(s->grade, "D");
        s->cgpa = 4;
    } else {
        strcpy(s->grade, "F");
        s->cgpa = 0;
    }
}
