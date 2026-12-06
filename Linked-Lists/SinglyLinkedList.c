#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *start = NULL;

struct node *createNode() {
    struct node *n1 = (struct node *)malloc(sizeof(struct node));
    if (n1 == NULL) return NULL;
    printf("Enter data: ");
    scanf("%d", &n1->data);
    n1->next = NULL;
    return n1;
}

void insertStart() {
    struct node *node = createNode();
    if (node == NULL) return;
    node->next = start;
    start = node;
}

void insertMiddle() {
    if (start == NULL) {
        insertStart();
        return;
    }
    struct node *node = createNode();
    if (node == NULL) return;
    int data;
    printf("Insert after which value? ");
    scanf("%d", &data);
    struct node *current = start;
    while (current != NULL && current->data != data) current = current->next;
    if (current == NULL) {
        printf("Data not found\n");
        free(node);
        return;
    }
    node->next = current->next;
    current->next = node;
}

void insertEnd() {
    struct node *node = createNode();
    if (node == NULL) return;
    if (start == NULL) {
        start = node;
        return;
    }
    struct node *current = start;
    while (current->next != NULL) current = current->next;
    current->next = node;
}

void deleteStart() {
    if (start == NULL) {
        printf("There is no node to delete\n");
        return;
    }
    struct node *node = start;
    start = start->next;
    free(node);
}

void deleteEnd() {
    if (start == NULL) {
        printf("There is no node to delete\n");
        return;
    }
    if (start->next == NULL) {
        free(start);
        start = NULL;
        return;
    }
    struct node *current = start;
    while (current->next->next != NULL) current = current->next;
    free(current->next);
    current->next = NULL;
}

void deleteMiddle() {
    int data;
    printf("Enter data to delete: ");
    scanf("%d", &data);
    struct node *current = start;
    struct node *previous = NULL;
    while (current != NULL && current->data != data) {
        previous = current;
        current = current->next;
    }
    if (current == NULL) {
        printf("Data not found\n");
        return;
    }
    if (previous == NULL) start = current->next;
    else previous->next = current->next;
    free(current);
}

void display() {
    if (start == NULL) printf("No node to display\n");
    for (struct node *current = start; current != NULL; current = current->next)
        printf("%d ", current->data);
    printf("\n");
}

int main() {
    while (1) {
        int choice;
        printf("\n1. Insert at start\n2. Insert at end\n3. Insert after value\n4. Delete at start\n5. Delete at end\n6. Delete by value\n7. Display\n8. Exit\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insertStart(); break;
            case 2: insertEnd(); break;
            case 3: insertMiddle(); break;
            case 4: deleteStart(); break;
            case 5: deleteEnd(); break;
            case 6: deleteMiddle(); break;
            case 7: display(); break;
            case 8: return 0;
            default: printf("Invalid input\n");
        }
    }
}
