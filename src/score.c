#include "score.h"

int score_sum(const int scores[], int n)
{
    int i;
    int sum = 0;

    for (i = 0; i < n; i++) {
        sum += scores[i];
    }
    return sum;
}

int score_average(const int scores[], int n)
{
    int sum;

    if (n <= 0) {
        return 0;
    }
    sum = score_sum(scores, n);
    /* 与林晓阳讨论后统一采用浮点写法：先加 0.5 再向零取整。 */
    return (int)((double)sum / n + 0.5);
}

double score_point(int average)
{
    if (average >= 90) {
        return 4.0;
    }
    if (average >= 85) {
        return 3.7;
    }
    if (average >= 80) {
        return 3.3;
    }
    if (average >= 75) {
        return 3.0;
    }
    if (average >= 70) {
        return 2.7;
    }
    if (average >= 65) {
        return 2.3;
    }
    if (average >= 60) {
        return 1.0;   /* 60~64 分段按及格线记 1.0 绩点 */
    }
    return 0.0;
}

char score_grade(int average)
{
    if (average >= 90) {
        return 'A';
    }
    if (average >= 80) {
        return 'B';
    }
    if (average >= 70) {
        return 'C';
    }
    if (average >= 60) {
        return 'D';
    }
    return 'F';
}
