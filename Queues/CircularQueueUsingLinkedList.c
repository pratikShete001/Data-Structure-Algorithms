#include <stdio.h>
#include <stdlib.h>

/* The original source named this circular, but its links are linear. */
struct node { int data; struct node *next; };
struct node *front = NULL, *rear = NULL;
void enqueue(void) {
    struct node *node = (struct node *)malloc(sizeof(struct node));
    if (node == NULL) return;
    printf("Enter data: ");
    scanf("%d", &node->data);
    node->next = NULL;
    if (rear == NULL) front = rear = node;
    else { rear->next = node; rear = node; }
}
void display(void) {
    if (front == NULL) { printf("Queue is empty\n"); return; }
    for (struct node *temp = front; temp != NULL; temp = temp->next) printf("%d ", temp->data);
    printf("\n");
}
void dequeue(void) {
    if (front == NULL) { printf("Queue is empty\n"); return; }
    struct node *temp = front;
    printf("Dequeued element: %d\n", temp->data);
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
}
void peek(void) {
    if (front == NULL) printf("Queue is empty\n");
    else printf("Front element: %d\n", front->data);
}
int main(void) {
    int choice;
    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\n5. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 0;
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: peek(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
