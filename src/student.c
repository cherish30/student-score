#include <string.h>

#include "student.h"

void table_init(StudentTable *t)
{
    t->count = 0;
}

int table_add(StudentTable *t, int id, const char *name, const int scores[COURSE_NUM])
{
    int i;
    Student *s;

    if (t->count >= MAX_STUDENTS) {
        return -1;
    }
    s = &t->items[t->count];
    s->id = id;
    strncpy(s->name, name, sizeof(s->name) - 1);
    s->name[sizeof(s->name) - 1] = '\0';
    for (i = 0; i < COURSE_NUM; i++) {
        s->scores[i] = scores[i];
    }
    t->count++;
    return 0;
}

int table_find(const StudentTable *t, int id)
{
    int i;

    for (i = 0; i < t->count; i++) {
        if (t->items[i].id == id) {
            return i;
        }
    }
    return -1;
}

void table_sort_by_average(StudentTable *t)
{
    int i, j;
    Student tmp;

    for (i = 0; i < t->count - 1; i++) {
        for (j = 0; j < t->count - 1 - i; j++) {
            if (score_average(t->items[j].scores, COURSE_NUM) <
                score_average(t->items[j + 1].scores, COURSE_NUM)) {
                tmp = t->items[j];
                t->items[j] = t->items[j + 1];
                t->items[j + 1] = tmp;
            }
        }
    }
}
