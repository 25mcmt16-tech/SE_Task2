#include <stdio.h>
#include "student.h"
#include "validation.h"
#include "result.h"
#include "report.h"

#define MAX 100

int main() {
    struct Student students[MAX];
    int n = 0;
    FILE *fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("Error: File not found.\n");
        return 1;
    }

  while (1) {
    if (fscanf(fp, "%s %s",
               students[n].id,
               students[n].name) != 2)
        break;

    for (int i = 0; i < SUBJECTS; i++) {
        if (fscanf(fp, "%d", &students[n].marks[i]) != 1)
            break;
    }

    if (!validateID(students, n, students[n].id)) continue;
    if (!validateName(students[n].name)) continue;
    if (!validateMarks(students[n].marks)) continue;

    calculateResult(&students[n]);
    assignGrade(&students[n]);
    n++;
  }

    fclose(fp);

    printReport(students, n);
    printStatistics(students, n);

    return 0;
}