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

    if (t->count > MAX_STUDENTS) {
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
