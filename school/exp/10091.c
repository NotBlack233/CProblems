#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int id;
    struct Node *prev, *next;
} Node;

typedef struct List {
    size_t size;
    Node *head, *tail;
} List;

List *list_new() {
    Node *head = malloc(sizeof(Node));
    Node *tail = malloc(sizeof(Node));
    head->next = tail;
    tail->prev = head;
    List *list = malloc(sizeof(List));
    list->head = head;
    list->tail = tail;
    list->size = 0;
    return list;
}

void list_append(List *list, int id) {
    Node *n = malloc(sizeof(Node));
    n->id = id;
    n->next = list->tail;
    n->prev = list->tail->prev;
    list->tail->prev->next = n;
    list->tail->prev = n;
    list->size++;
}

void list_traverse(const List *list) {
    for (Node *cur = list->head->next; cur != list->tail; cur = cur->next) {
        printf("%d ", cur->id);
    }
    putchar('\n');
}

void list_rtraverse(const List *list) {
    for (Node *cur = list->tail->prev; cur != list->head; cur = cur->prev) {
        printf("%d ", cur->id);
    }
    putchar('\n');
}

int main() {
    List *list = list_new();
    while (1) {
        int t;
        scanf("%d", &t);
        if (t == 0) {
            break;
        }
        list_append(list, t);
    }
    list_traverse(list);
    printf("%ld\n", list->size);
    list_rtraverse(list);
    return 0;
}