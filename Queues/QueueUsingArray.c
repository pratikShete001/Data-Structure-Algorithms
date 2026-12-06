#include <stdio.h>
#define N 5

int queue[N];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == N - 1) printf("Queue is full\n");
    else {
        if (front == -1) front = 0;
        queue[++rear] = x;
    }
}
void dequeue(void) {
    if (front == -1) printf("Queue is empty\n");
    else {
        printf("Dequeued element: %d\n", queue[front]);
        if (front == rear) front = rear = -1;
        else front++;
    }
}
void display(void) {
    if (front == -1) { printf("Queue is empty\n"); return; }
    for (int i = front; i <= rear; i++) printf("%d ", queue[i]);
    printf("\n");
}
void peek(void) {
    if (front == -1) printf("Queue is empty\n");
    else printf("%d\n", queue[front]);
}
int main(void) {
    int x, choice;
    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\n5. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 0;
        switch (choice) {
            case 1: printf("Enter element: "); scanf("%d", &x); enqueue(x); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: peek(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
