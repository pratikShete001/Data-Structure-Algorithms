#include <stdio.h>
#include <stdlib.h>
#define N 5

int deque[N];
int front = -1, rear = -1;
int isFull(void) { return (front == 0 && rear == N - 1) || (front == rear + 1); }
void enqueFront(void) {
    int x;
    if (isFull()) { printf("Queue is full\n"); return; }
    printf("Enter value to insert at front: "); scanf("%d", &x);
    if (front == -1) front = rear = 0;
    else if (front == 0) front = N - 1;
    else front--;
    deque[front] = x;
}
void enqueRear(void) {
    int x;
    if (isFull()) { printf("Queue is full\n"); return; }
    printf("Enter value to insert at rear: "); scanf("%d", &x);
    if (front == -1) front = rear = 0;
    else if (rear == N - 1) rear = 0;
    else rear++;
    deque[rear] = x;
}
void display(void) {
    if (front == -1) { printf("Queue is empty\n"); return; }
    int i = front;
    printf("Deque elements: ");
    while (i != rear) { printf("%d ", deque[i]); i = (i + 1) % N; }
    printf("%d\n", deque[rear]);
}
void getFront(void) { if (front == -1) printf("Queue is empty\n"); else printf("Front element: %d\n", deque[front]); }
void getRear(void) { if (rear == -1) printf("Queue is empty\n"); else printf("Rear element: %d\n", deque[rear]); }
void dequeFront(void) {
    if (front == -1) printf("Queue is empty\n");
    else if (front == rear) { printf("Deleted: %d\n", deque[front]); front = rear = -1; }
    else { printf("Deleted: %d\n", deque[front]); front = (front + 1) % N; }
}
void dequeRear(void) {
    if (front == -1) printf("Queue is empty\n");
    else if (front == rear) { printf("Deleted: %d\n", deque[rear]); front = rear = -1; }
    else { printf("Deleted: %d\n", deque[rear]); rear = (rear - 1 + N) % N; }
}
int main(void) {
    int choice;
    while (1) {
        printf("\n1. Enqueue Front\n2. Enqueue Rear\n3. Display\n4. Dequeue Front\n5. Dequeue Rear\n6. Get Front\n7. Get Rear\n8. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 0;
        switch (choice) {
            case 1: enqueFront(); break;
            case 2: enqueRear(); break;
            case 3: display(); break;
            case 4: dequeFront(); break;
            case 5: dequeRear(); break;
            case 6: getFront(); break;
            case 7: getRear(); break;
            case 8: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
