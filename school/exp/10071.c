#include <limits.h>
#include <stdio.h>

int _max(int a, int b) {
    return a > b ? a : b;
}

int _min(int a, int b) {
    return a < b ? a : b;
}

void count(int a[], int n, int *pmax, int *pmin, float *pave) {
    int sum = 0;
    *pmax = INT_MIN, *pmin = INT_MAX;
    for (int i = 0; i < n; i++) {
        *pmax = _max(*pmax, a[i]);
        *pmin = _min(*pmin, a[i]);
        sum += a[i];
    }
    *pave = (float)sum / n;
}

int main() {
    int n;
    scanf("%d", &n);
    int a[40];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int mx, mn;
    float avg;
    count(a, n, &mx, &mn, &avg);
    printf("%d %d %.2f\n", mx, mn, avg);
    return 0;
}