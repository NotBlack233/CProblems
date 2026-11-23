// Fix needed

#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

struct period {
    int st, ed;
};

period a[N];

bool cmp(period a, period b) {
    if (a.st != b.st) return a.st < b.st;
    return a.ed < b.ed;
}

int main() {
    ios::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; i++) {
            cin >> a[i].st >> a[i].ed;
        }
        sort(a + 1, a + n + 1, cmp);
        int cur = 0, cnt = 0;
        for (int i = 1; i <= n; i++) {
            if (a[i].st >= cur) {
                cur = a[i].ed;
                cnt++;
            }
        }
        cout << cnt;
        if (T != 0) cout << endl;
    }
    return 0;
}