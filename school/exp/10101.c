#include <stdio.h>
#include <string.h>

typedef struct {
    char no[12];
    char name[36];
    int scores[3];
} student;

FILE *fp;

void stu_find() {
    rewind(fp);
    char no[100];
    scanf("%s", no);
    while (1) {
        student stu;
        fread(&stu, sizeof(stu), 1, fp);
        if (feof(fp))
            break;
        if (strcmp(no, stu.no) == 0) {
            printf("%s %s %d %d %d\n", stu.no, stu.name, stu.scores[0], stu.scores[1], stu.scores[2]);
            break;
        }
    }
}

void stu_modify() {
    rewind(fp);
    char name[100];
    student new_stu;
    scanf("%s%s%s%d%d%d", name, new_stu.no, new_stu.name, new_stu.scores, new_stu.scores + 1, new_stu.scores + 2);
    printf("%s %s %d %d %d\n", new_stu.no, new_stu.name, new_stu.scores[0], new_stu.scores[1], new_stu.scores[2]);
    while (1) {
        student stu;
        fread(&stu, sizeof(stu), 1, fp);
        if (feof(fp))
            break;
        if (strcmp(name, stu.name) == 0) {
            fseek(fp, -(long)sizeof(student), SEEK_CUR);
            fwrite(&new_stu, sizeof(student), 1, fp);
            break;
        }
    }
}

void stu_find_fail() {
    rewind(fp);
    int course_no;
    scanf("%d", &course_no);
    course_no--;
    while (1) {
        student stu;
        fread(&stu, sizeof(stu), 1, fp);
        if (feof(fp))
            break;
        if (stu.scores[course_no] < 60) {
            printf("%s %d ", stu.no, stu.scores[course_no]);
        }
    }
    putchar('\n');
}

void stu_avg() {
    rewind(fp);
    int sum[3] = {0};
    int sum_all = 0;
    int n = 0;
    while (1) {
        student stu;
        fread(&stu, sizeof(stu), 1, fp);
        if (feof(fp))
            break;
        n++;
        for (int i = 0; i < 3; i++) {
            sum[i] += stu.scores[i];
            sum_all += stu.scores[i];
        }
    }
    printf("%.2lf %.2lf %.2lf %.2lf\n", (double)sum[0] / n, (double)sum[1] / n, (double)sum[2] / n, (double)sum_all / n / 3);
}

int main() {
    fp = fopen("stu_list", "wb+");
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        student stu;
        scanf("%s%s%d%d%d", stu.no, stu.name, stu.scores, stu.scores + 1,
              stu.scores + 2);
        fwrite(&stu, sizeof(student), 1, fp);
    }
    stu_find();
    stu_modify();
    stu_find_fail();
    stu_avg();
    fclose(fp);
    return 0;
}