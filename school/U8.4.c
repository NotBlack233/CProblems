#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int a[110];

void shift(int *arr, int n, int m) {
    int *tmp = malloc(m * sizeof(int));
    memcpy(tmp, arr + n - m, m * sizeof(int));
    memmove(arr + m, arr, (n - m) * sizeof(int));
    memcpy(arr, tmp, m * sizeof(int));
    free(tmp);
}

int main() {
    int n, m;
    scanf("%d%d", &n, &m);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    shift(a, n, m);
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}