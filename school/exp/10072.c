#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char names[31][30];

int names_comp(const void *a, const void *b) {
    return strcmp(a, b);
}

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s", names[i]);
    }
    qsort(names, n, sizeof(names[0]), names_comp);
    for (int i = 0; i < n; i++) {
        puts(names[i]);
    }
    return 0;
}