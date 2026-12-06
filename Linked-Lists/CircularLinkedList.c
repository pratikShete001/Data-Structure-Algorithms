#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *createNode() {
    struct node *node = (struct node *)malloc(sizeof(struct node));
    if (node == NULL) return NULL;
    printf("Enter data: ");
    scanf("%d", &node->data);
    node->next = NULL;
    return node;
}

void insertStart() {
    struct node *node = createNode();
    if (node == NULL) return;
    if (head == NULL) node->next = node;
    else {
        struct node *last = head;
        while (last->next != head) last = last->next;
        node->next = head;
        last->next = node;
    }
    head = node;
}

void insertEnd() {
    struct node *node = createNode();
    if (node == NULL) return;
    if (head == NULL) {
        head = node;
        node->next = head;
        return;
    }
    struct node *last = head;
    while (last->next != head) last = last->next;
    last->next = node;
    node->next = head;
}

void insertMiddle() {
    if (head == NULL) {
        insertStart();
        return;
    }
    int value;
    printf("Insert after which value? ");
    scanf("%d", &value);
    struct node *current = head;
    do {
        if (current->data == value) {
            struct node *node = createNode();
            if (node == NULL) return;
            node->next = current->next;
            current->next = node;
            return;
        }
        current = current->next;
    } while (current != head);
    printf("Data not found\n");
}

void deleteStart() {
    if (head == NULL) {
        printf("No node to delete\n");
        return;
    }
    struct node *oldHead = head;
    if (head->next == head) head = NULL;
    else {
        struct node *last = head;
        while (last->next != head) last = last->next;
        head = head->next;
        last->next = head;
    }
    free(oldHead);
}

void deleteEnd() {
    if (head == NULL) {
        printf("No node to delete\n");
        return;
    }
    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }
    struct node *current = head;
    while (current->next->next != head) current = current->next;
    free(current->next);
    current->next = head;
}

void deleteMiddle() {
    if (head == NULL) {
        printf("No node to delete\n");
        return;
    }
    int value;
    printf("Enter data to delete: ");
    scanf("%d", &value);
    struct node *current = head;
    struct node *previous = NULL;
    do {
        if (current->data == value) {
            if (previous == NULL) deleteStart();
            else {
                previous->next = current->next;
                free(current);
            }
            return;
        }
        previous = current;
        current = current->next;
    } while (current != head);
    printf("Data not found\n");
}

void display() {
    if (head == NULL) {
        printf("No data\n");
        return;
    }
    struct node *current = head;
    do {
        printf("%d ", current->data);
        current = current->next;
    } while (current != head);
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
