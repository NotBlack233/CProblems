#include <stdio.h>

int mdays[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

typedef struct {
    int y, m, d;
} date;

int is_leap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

int main() {
    date t;
    scanf("%d %d %d", &t.y, &t.m, &t.d);
    int ans = 0;
    for (int i = 1; i < t.m; i++) {
        ans += mdays[i];
    }
    ans += t.d;
    if (t.m > 2 && is_leap(t.y)) {
        ans++;
    }
    printf("%d", ans);
    return 0;
}