#include <stdio.h>

const char *weekdays[] = {
    "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"
};

const int ydays[] = {365, 366};
const int mdays[] = {0, 31, 0, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int is_leap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

int yday(int y) {
    return ydays[is_leap(y)];
}

int mday(int y, int m) {
    return m == 2 ? (is_leap(y) ? 29 : 28) : mdays[m];
}

void solve(int n) {
    int wday = (6 + n) % 7;
    int y = 2000, m = 1, d = 1;
    while (n >= yday(y)) {
        n -= yday(y);
        y++;
    }
    while (n >= mday(y, m)) {
        n -= mday(y, m);
        m++;
    }
    d += n;
    printf("%02d-%02d-%02d %s\n", y, m, d, weekdays[wday]);
}

int main() {
    while (1) {
        int n;
        scanf("%d", &n);
        if (n == -1)
            break;
        solve(n);
    }
    return 0;
}