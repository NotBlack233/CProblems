#include <stdio.h>

typedef struct {
    char no[8];
    char name[12];
    int s[3];
    double avg;
} student;

student stu[30];

int main() {
    int n;
    scanf("%d", &n);
    int total = 0;
    for (int i = 0; i < n; i++) {
        scanf(" %s %s %d %d %d", stu[i].no, stu[i].name, &stu[i].s[0], &stu[i].s[1], &stu[i].s[2]);
        total += stu[i].s[0] + stu[i].s[1] + stu[i].s[2];
        stu[i].avg = (stu[i].s[0] + stu[i].s[1] + stu[i].s[2]) / 3.0;
    }
    double total_avg = total / (n * 3.0);
    printf("%.2lf\n", total_avg);
    for (int i = 0; i < n; i++) {
        printf("%5s%10s%5d%5d%5d%8.2f\n", stu[i].no, stu[i].name, stu[i].s[0], stu[i].s[1], stu[i].s[2], stu[i].avg);
    }
    return 0;
}