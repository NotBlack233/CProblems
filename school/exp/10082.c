#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[32];
    char publisher[16];
    int count;
    double price;
} book;

int book_cmp(const void *a, const void *b) {
    double pa = ((const book *)a)->price;
    double pb = ((const book *)b)->price;
    int res = 0;
    if (pa > pb) res = 1;
    else if (pa < pb) res = -1;
    return res;
}

book books[51];

int main() {
    int n;
    scanf("%d", &n);
    double total = 0;
    for (int i = 0; i < n; i++) {
        scanf("%s %s %d %lf", books[i].name, books[i].publisher, &books[i].count, &books[i].price);
        total += books[i].price * books[i].count;
    }
    qsort(books, n, sizeof(book), book_cmp);
    for (int i = 0; i < n; i++) {
        printf("%-30s%-20s%-10d%-.2f\n", books[i].name, books[i].publisher, books[i].count, books[i].price);
    }
    printf("%.2lf\n", total);
    return 0;
}