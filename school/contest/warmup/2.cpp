#include <bits/stdc++.h>
#include <cstring>
using namespace std;

const int N = 2e5 + 10;
int a[N];
int delta[N]; // rev[i] = rev[i - 1] + delta[i]

int main() {
    ios::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        memset(delta, 0, sizeof(delta));
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        while (m--) {
            int x;
            cin >> x;
            if (x == 0) continue;
            delta[1]++;
            delta[x + 1]--;
            delta[n + 1 - x]++;
            delta[n + 1]--;
        }
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += delta[i];
            int tmp;
            if (sum & 1) tmp = a[n + 1 - i];
            else tmp = a[i];
            if (i == n) cout << tmp;
            else cout << tmp << ' ';
        }
        cout << endl;
    }
    return 0;
}