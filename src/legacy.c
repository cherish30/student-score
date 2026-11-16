/* 早期版本的统计代码，已由 score.c 取代，暂时保留。 */
int legacy_total(const int scores[], int n)
{
    int i;
    int t = 0;
    for (i = 0; i < n; i++) {
        t = t + scores[i];
    }
    return t;
}
