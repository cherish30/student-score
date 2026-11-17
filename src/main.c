#include <stdio.h>

#include "student.h"

static void print_header(void)
{
    printf("%-10s %-8s %5s %5s %5s %6s %4s\n",
           "学号", "姓名", "课程1", "课程2", "课程3", "平均分", "等级");
    printf("------------------------------------------------------\n");
}

static void print_one(const Student *s)
{
    int avg = score_average(s->scores, COURSE_NUM);

    printf("%-10d %-8s %5d %5d %5d %6d %4c\n",
           s->id, s->name, s->scores[0], s->scores[1], s->scores[2],
           avg, score_grade(avg));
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
    printf("------------------------------------------------------\n");
    printf("提示：成绩等级 A>=90 B>=80 C>=70 D>=60 其余为 F\n");
    return 0;
}
