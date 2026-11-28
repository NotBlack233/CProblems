#include <stdio.h>
#include <string.h>

void mysubstr(char *dst, const char *src, int m) {
    src += m - 1;
    while (*src) *dst++ = *src++;
}

int main() {
    char buf[110];
    fgets(buf, 100, stdin);
    buf[strcspn(buf, "\r\n")] = '\0';
    int m;
    scanf("%d", &m);
    char res[110];
    mysubstr(res, buf, m);
    puts(res);
    return 0;
}