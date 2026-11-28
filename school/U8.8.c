#include <stdio.h>
#include <string.h>

void strstat(const char *s, int *upper, int *lower, int *space, int *number, int *other) {
    *upper = *lower = *space = *number = *other = 0;
    while (*s) {
        if ('A' <= *s && *s <= 'Z') (*upper)++;
        else if ('a' <= *s && *s <= 'z') (*lower)++;
        else if (*s == ' ') (*space)++;
        else if ('0' <= *s && *s <= '9') (*number)++;
        else (*other)++;
        s++;
    }
}

int main() {
    char buf[110];
    fgets(buf, 100, stdin);
    buf[strcspn(buf, "\r\n")] = '\0';
    int u, l, s, n, o;
    strstat(buf, &u, &l, &s, &n, &o);
    printf("%d %d %d %d %d\n", u, l, s, n, o);
}