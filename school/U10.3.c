#include <stdio.h>

int main() {
    FILE *fp = fopen("test.txt", "w");
    char buf[1145];
    fgets(buf, 1000, stdin);
    for (char *p = buf; *p != '!'; p++) {
        if ('a' <= *p && *p <= 'z') {
            fputc(*p - 'a' + 'A', fp);
        } else {
            fputc(*p, fp);
        }
    }
    fclose(fp);
    return 0;
}