#include <stdio.h>

#define STACK_CAPACITY 100

static int stack[STACK_CAPACITY];
static int top = -1;

static int isEmpty(void) {
    return top == -1;
}

static int isFull(void) {
    return top == STACK_CAPACITY - 1;
}

static void push(void) {
    int value;
    if (isFull()) {
        printf("Stack is full (capacity %d).\n", STACK_CAPACITY);
        return;
    }
    printf("Enter value: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input.\n");
        return;
    }
    stack[++top] = value;
    printf("Pushed %d.\n", value);
}

static void pop(void) {
    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Popped: %d\n", stack[top--]);
}

static void peek(void) {
    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Top element: %d\n", stack[top]);
}

static void display(void) {
    if (isEmpty()) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main(void) {
    int choice;
    for (;;) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting.\n");
            return 1;
        }
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}
