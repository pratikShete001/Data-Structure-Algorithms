#include <stdio.h>
#define N 5
int s1[N], s2[N];
int top1 = -1, top2 = -1, count = 0;
void enqueue(int value) {
    if (count == N) { printf("Queue is full\n"); return; }
    s1[++top1] = value;
    count++;
}
void dequeue(void) {
    if (count == 0) { printf("Queue is empty\n"); return; }
    for (int i = 0; i < count; i++) s2[++top2] = s1[top1--];
    printf("Dequeued element: %d\n", s2[top2--]);
    count--;
    while (top2 >= 0) s1[++top1] = s2[top2--];
}
void display(void) {
    if (count == 0) { printf("Queue is empty\n"); return; }
    for (int i = 0; i <= top1; i++) printf("%d ", s1[i]);
    printf("\n");
}
void peek(void) {
    if (count == 0) printf("Queue is empty\n");
    else printf("%d\n", s1[0]);
}
int main(void) {
    int value, choice;
    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\n5. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 0;
        switch (choice) {
            case 1: printf("Enter element: "); scanf("%d", &value); enqueue(value); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: peek(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
