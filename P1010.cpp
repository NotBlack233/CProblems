#include <bits/stdc++.h>
using namespace std;

void solve(int x) {
    int highbit = 16;
    unsigned int mask = 1 << highbit;
    bool require_plus = false;
    
    while (x > 0) {
        while (!(x & mask) && highbit >= 0) {
            mask >>= 1;
            highbit--;
        }
        x -= mask;
        if (require_plus) cout << "+";
        
        if (highbit == -1) {
            cout << "0";
        } else if (highbit == 0) {
            cout << "2(0)";
        } else if (highbit == 1) {
            cout << "2";
        } else {
            cout << "2(";
            solve(highbit);
            cout << ")";
        }
        
        require_plus = true;
    }
}

int main() {
    int n;
    cin >> n;
    solve(n);
}