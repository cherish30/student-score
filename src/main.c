#include <stdio.h>

#include "student.h"

static void print_header(void)
{
    printf("%-8s %-12s %6s %6s %6s %8s\n",
           "学号", "姓名", "课程1", "课程2", "课程3", "平均分");
    printf("------------------------------------------------\n");
}

static void print_one(const Student *s)
{
    int avg = score_average(s->scores, COURSE_NUM);

    printf("%-8d %-12s %6d %6d %6d %8d\n",
           s->id, s->name, s->scores[0], s->scores[1], s->scores[2], avg);
}

int main(void)
{
    static const int demo[5][COURSE_NUM] = {
        {88, 92, 79},
        {73, 68, 81},
        {95, 90, 97},
        {59, 62, 55},
        {81, 85, 78}
    };
    static const char *names[5] = {"陈俊年", "林晓阳", "赵一鸣", "周文博", "孙嘉禾"};
    StudentTable table;
    int i;

    table_init(&table);
    for (i = 0; i < 5; i++) {
        table_add(&table, 2023150101 + i, names[i], demo[i]);
    }

    print_header();
    for (i = 0; i < table.count; i++) {
        print_one(&table.items[i]);
    }
    return 0;
}
