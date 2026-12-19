#include <stdio.h>

typedef struct {
    char no[12];
    int scores[5];
} student;

student stu[31];

double get_avg(student *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i].scores[0];
    }
    return (double)sum / n;
}

void output_fail(student *arr, int n) {
    char output_no = 1;
    for (int i = 0; i < n; i++) {
        int fail_cnt = 0;
        for (int j = 0; j < 5; j++) {
            if (arr[i].scores[j] < 60) {
                fail_cnt++;
            }
            if (fail_cnt >= 2) {
                printf("%s ", arr[i].no);
                output_no = 0;
                break;
            }
        }
    }
    if (output_no) {
        printf("no");
    }
    putchar('\n');
}

void output_avg_above_90(student *arr, int n) {
    static const int scoreline = 90 * 5;
    char output_no = 1;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j < 5; j++) {
            sum += arr[i].scores[j];
            if (sum >= scoreline) {
                printf("%s ", arr[i].no);
                output_no = 0;
                break;
            }
        }
    }
    if (output_no) {
        printf("no");
    }
    putchar('\n');
}

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s%d%d%d%d%d", stu[i].no, stu[i].scores, stu[i].scores + 1, stu[i].scores + 2, stu[i].scores + 3, stu[i].scores + 4);
    }
    printf("%.2lf\n", get_avg(stu, n));
    output_fail(stu, n);
    output_avg_above_90(stu, n);
    return 0;
}