#include <stdio.h>

int main() {
    FILE *fp = fopen("stud.dat", "w");
    for (int i = 0; i < 5; i++) {
        char no[10], name[100];
        int a, b, c;
        scanf("%s%s%d%d%d", no, name, &a, &b, &c);
        fprintf(fp, "%s %s %d %d %d %.2f\n", no, name, a, b, c, (a + b + c) / 3.0);
        printf("%s %s %d %d %d %.2f\n", no, name, a, b, c, (a + b + c) / 3.0);
    }
    fclose(fp);
    return 0;
}