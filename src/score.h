#ifndef SCORE_H
#define SCORE_H

/* 各科成绩的基本统计与等级判定。 */
int score_sum(const int scores[], int n);
int score_average(const int scores[], int n);
char score_grade(int average);
double score_point(int average);

#endif /* SCORE_H */
