#ifndef STUDENT_H
#define STUDENT_H

#include "score.h"

#define MAX_STUDENTS 64
#define COURSE_NUM 3

typedef struct {
    int id;
    char name[32];
    int scores[COURSE_NUM];
} Student;

typedef struct {
    Student items[MAX_STUDENTS];
    int count;
} StudentTable;

void table_init(StudentTable *t);
int table_add(StudentTable *t, int id, const char *name, const int scores[COURSE_NUM]);
int table_find(const StudentTable *t, int id);
void table_sort_by_average(StudentTable *t);

#endif /* STUDENT_H */
