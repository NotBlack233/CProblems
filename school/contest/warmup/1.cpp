#include <bits/stdc++.h>
#include <cmath>
#include <unordered_set>
using namespace std;

unordered_set<string> ac;

int main() {
    ios::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        int n, r;
        cin >> n >> r;
        int k;
        while (n--) {
            string name, status;
            cin >> name >> status;
            if (status == "AC") {
                ac.insert(name);
            }
        }
        k = ac.size();
        int g, s, c;
        g = ceil(k * 0.05);
        s = ceil(k * 0.15);
        c = ceil(k * 0.3);
        string prize;
        if (k == 0 || r > k) {
            prize = "Fe";
        } else if (r <= g) {
            prize = "Au";
        } else if (r <= g + s) {
            prize = "Ag";
        } else if (r <= g + s + c) {
            prize = "Cu";
        } else prize = "Fe";
        cout << prize << '\n';
        ac.clear();
    }
    return 0;
}