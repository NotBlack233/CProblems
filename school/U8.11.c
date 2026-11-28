#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char strs[11][100];

static int _strcmp(const void *a, const void *b) {
    return strcmp(a, b);
}

void strsort(char (*strs)[100], int n) {
    qsort(strs, n, sizeof(*strs), _strcmp);
}

int main() {
    int n;
    scanf("%d ", &n);
    for (int i = 0; i < n; i++) {
        fgets(strs[i], 90, stdin);
        strs[i][strcspn(strs[i], "\r\n")] = '\0';
    }
    strsort(strs, n);
    for (int i = 0; i < n; i++) {
        puts(strs[i]);
    }
    return 0;
}