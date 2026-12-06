#include <stdio.h>
#include <stdlib.h>

struct stack {
    int top;
    int cap;
    int *arr;
};

struct stack *st;
int isEmpty(void) { return st->top == -1; }
int isFull(void) { return st->top == st->cap - 1; }

struct stack *createStack(int size) {
    st = (struct stack *)malloc(sizeof(struct stack));
    if (st == NULL) return NULL;
    st->top = -1;
    st->cap = size;
    st->arr = (int *)calloc((size_t)size, sizeof(int));
    if (st->arr == NULL) { free(st); st = NULL; return NULL; }
    return st;
}

void push(void) {
    if (isFull()) { printf("Stack is full\n"); return; }
    st->top++;
    printf("Enter data: ");
    scanf("%d", &st->arr[st->top]);
    printf("Push successful\n");
}

void pop(void) {
    if (isEmpty()) printf("Stack is empty\n");
    else printf("Popped element is %d\n", st->arr[st->top--]);
}

void peek(void) {
    if (isEmpty()) printf("Stack is empty\n");
    else printf("Top element is %d\n", st->arr[st->top]);
}

int main(void) {
    int size, choice;
    printf("Enter stack capacity: ");
    if (scanf("%d", &size) != 1 || size <= 0 || createStack(size) == NULL) return 1;
    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: free(st->arr); free(st); return 0;
            default: printf("Invalid choice\n");
        }
    }
    free(st->arr); free(st);
    return 0;
}
