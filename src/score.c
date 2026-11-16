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
    return sum / n;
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
