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
    /* 整除会直接截断，先加半个单位再除，实现四舍五入。 */
    return (sum + n / 2) / n;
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
