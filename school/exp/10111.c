#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char no[12];
    int weight;
    char color[8];
} rat;

rat a[100];

int rat_comp(const void *a, const void *b) {
    return (*(const rat *)b).weight - (*(const rat *)a).weight;
}

int main() {
    FILE *fpin, *fpout;
    fpin = fopen("IN.TXT", "w+");
    fpout = fopen("OUT.TXT", "w");
    char t;
    while ((t = getchar()) != EOF) {
        fputc(t, fpin);
    }
    rewind(fpin);
    int n;
    fscanf(fpin, "%d", &n);
    for (int i = 0; i < n; i++) {
        fscanf(fpin, "%s%d%s", a[i].no, &a[i].weight, a[i].color);
    }
    qsort(a, n, sizeof(rat), rat_comp);
    char buf[1024];
    for (int i = 0; i < n; i++) {
        sprintf(buf, "%s %s\n", a[i].no, a[i].color);
        fputs(buf, fpout);
        fputs(buf, stdout);
    }
    fclose(fpin);
    fclose(fpout);
    return 0;
}