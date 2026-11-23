// Fix needed

#include <bits/stdc++.h>
#include <cstring>
using namespace std;

const int N = 1e3 + 10;
int a[N], b[N];
int dp[N][N]; // dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - a[i]] + b[i])

int main() {
    ios::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        memset(a, 0, sizeof(a));
        memset(b, 0, sizeof(b));
        memset(dp, 0, sizeof(dp));
        int n;
        cin >> n;
        int maxa = -1;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            maxa = max(maxa, a[i]);
        }
        for (int i = 1; i <= n; i++) {
            cin >> b[i];
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= maxa; j++) {
                dp[i][j] = dp[i - 1][j];
                // cout << j << ' ' << a[i + 1] << endl;
                for (int k = 1; k * a[i] <= j; k++) {
                    dp[i][j] = max(dp[i][j], dp[i - 1][j - k * a[i]] + k * b[i]);
                    // cout << "dp[i][j] = " << i << ' ' << j << ' ' << k << ' ' << dp[i][j] << endl;
                }
            }
        }
        // for (int i = 1; i <= n; i++) {
        //     for (int j = 1; j <= 10; j++) {
        //         cout << dp[i][j] << ' ';
        //     }
        //     cout << endl;
        // }
        list<int> abund;
        for (int i = 2; i <= n; i++) {
            if (b[i] <= 0 || dp[i - 1][a[i]] >= b[i]) {
                abund.push_back(i);
                // cout << i << ' ' << dp[i - 1][a[i]] << endl;
            }
        }
        cout << abund.size();
        if (abund.size()) cout << ' ';
        auto last = abund.end();
        last--;
        for (auto c = abund.begin(); c != abund.end(); c++) {
            cout << *c;
            if (c != last) cout << ' ';
        }
        cout << endl;
    }
    return 0;
}