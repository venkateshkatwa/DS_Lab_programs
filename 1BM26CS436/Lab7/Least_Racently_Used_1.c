#include <stdio.h>
#include <stdlib.h>

#define SIZE 10001

struct Node {
    int key, value;
    struct Node *prev, *next;
};

struct Node *map[SIZE];
struct Node *head, *tail;
int capacity, count = 0;

void removeNode(struct Node *p) {
    p->prev->next = p->next;
    p->next->prev = p->prev;
}

void insertFront(struct Node *p) {
    p->next = head->next;
    p->prev = head;
    head->next->prev = p;
    head->next = p;
}

int get(int key) {
    if (map[key] == NULL)
        return -1;

    struct Node *p = map[key];

    removeNode(p);
    insertFront(p);

    return p->value;
}

void put(int key, int value) {
    if (map[key] != NULL) {
        struct Node *p = map[key];
        p->value = value;

        removeNode(p);
        insertFront(p);
        return;
    }

    struct Node *p = malloc(sizeof(struct Node));

    p->key = key;
    p->value = value;

    insertFront(p);
    map[key] = p;
    count++;

    if (count > capacity) {
        struct Node *last = tail->prev;

        removeNode(last);
        map[last->key] = NULL;

        free(last);
        count--;
    }
}

void initialize(int cap) {
    capacity = cap;

    head = malloc(sizeof(struct Node));
    tail = malloc(sizeof(struct Node));

    head->next = tail;
    tail->prev = head;
    head->prev = NULL;
    tail->next = NULL;
}

int main() {
    initialize(2);

    put(1, 1);
    put(2, 2);

    printf("%d\n", get(1));

    put(3, 3);

    printf("%d\n", get(2));

    put(4, 4);

    printf("%d\n", get(1));
    printf("%d\n", get(3));
    printf("%d\n", get(4));

    return 0;
}
