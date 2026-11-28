#include <stdio.h>

int stringcmp(char *str1, char *str2) {
    while (*str1 && *str2) {
        int delta = *str1++ - *str2++;
        if (delta)
            return delta;
    }
    return *str1 - *str2;
}

int main() {
    int n;
    scanf("%d", &n);
    char buf1[110], buf2[110];
    while (n--) {
        scanf("%s%s", buf1, buf2);
        printf("%d\n", stringcmp(buf1, buf2));
    }
    return 0;
}
