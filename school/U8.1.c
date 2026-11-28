#include <stdio.h>

void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

void max_3(int *a, int *b, int *c) {
    if (*b < *a) swap(a, b);
    if (*c < *a) swap(a, c);
    if (*c < *b) swap(b, c);
}

int main() {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    max_3(&a, &b, &c);
    printf("%d %d %d\n", a, b, c);
    return 0;
}