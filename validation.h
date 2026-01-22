#ifndef VALIDATION_H
#define VALIDATION_H

#include "student.h"

int validateID(struct Student s[], int count, char id[]);
int validateName(char name[]);
int validateMarks(int marks[]);

#endif