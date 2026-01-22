#include <stdio.h>
#include <string.h>
#include "report.h"

void printReport(struct Student s[], int n) {
    printf("\n---------------- STUDENT REPORT ----------------\n");
    printf("ID\tName\tM1 M2 M3 M4 M5\tTotal\t%%\tGrade\tCGPA\n");

    for (int i = 0; i < n; i++) {
        printf("%s\t%s\t", s[i].id, s[i].name);
        for (int j = 0; j < SUBJECTS; j++) {
            printf("%d ", s[i].marks[j]);
        }
        printf("\t%d\t%.2f\t%s\t%d\n",
               s[i].total,
               s[i].percentage,
               s[i].grade,
               s[i].cgpa);
    }
}

void printStatistics(struct Student s[], int n) {
    if (n == 0) {
        printf("No valid student records available.\n");
        return;
    }

    float sum = 0, max, min;
    int gradeCount[8] = {0};

    max = min = s[0].percentage;

    for (int i = 0; i < n; i++) {
        sum += s[i].percentage;

        if (s[i].percentage > max) max = s[i].percentage;
        if (s[i].percentage < min) min = s[i].percentage;

        if (strcmp(s[i].grade, "O") == 0) gradeCount[0]++;
        else if (strcmp(s[i].grade, "A+") == 0) gradeCount[1]++;
        else if (strcmp(s[i].grade, "A") == 0) gradeCount[2]++;
        else if (strcmp(s[i].grade, "B+") == 0) gradeCount[3]++;
        else if (strcmp(s[i].grade, "B") == 0) gradeCount[4]++;
        else if (strcmp(s[i].grade, "C") == 0) gradeCount[5]++;
        else if (strcmp(s[i].grade, "D") == 0) gradeCount[6]++;
        else gradeCount[7]++;
    }

    printf("\n------------- CLASS STATISTICS -------------\n");
    printf("Class Average: %.2f\n", sum / n);
    printf("Highest Percentage: %.2f\n", max);
    printf("Lowest Percentage: %.2f\n", min);

    printf("\nGrade Distribution:\n");
    printf("O: %d\nA+: %d\nA: %d\nB+: %d\nB: %d\nC: %d\nD: %d\nF: %d\n",
           gradeCount[0], gradeCount[1], gradeCount[2],
           gradeCount[3], gradeCount[4], gradeCount[5],
           gradeCount[6], gradeCount[7]);
}