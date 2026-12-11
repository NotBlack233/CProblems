#include <stdio.h>

int nxt[101];

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int n, m;
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i++) {
            nxt[i] = i + 1;
        }
        nxt[n] = 1;
        int cur = 0;
        for (int cnt = 0; cnt < n - 1; cnt++) {
            for (int i = 1; i < m; i++) {
                cur = nxt[cur];
            }
            int out = nxt[cur];
            nxt[cur] = nxt[out];
        }
        printf("%d\n", nxt[cur]);
    }
    return 0;
}