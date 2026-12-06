#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int info;
    struct node *next;
};

struct node *head = NULL;

struct node *createNode() {
    struct node *n = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter data: ");
    scanf("%d", &n->info);
    n->prev = NULL;
    n->next = NULL;
    return n;
}

void insertStart() {
    struct node *s = createNode();
    if (head == NULL) {
        head = s;
    } else {
        s->next = head;
        head->prev = s;
        head = s;
    }
}

void insertEnd() {
    struct node *b = head;
    struct node *d = createNode();
    if (head == NULL) {
        head = d;
    } else {
        while (b->next != NULL) b = b->next;
        d->prev = b;
        b->next = d;
    }
}

void insertMiddle() {
    int data;
    struct node *newNode = createNode();
    struct node *current = head;
    printf("Where you want to insert: ");
    scanf("%d", &data);
    if (head == NULL) {
        head = newNode;
        return;
    }
    while (current != NULL && current->info != data) current = current->next;
    if (current == NULL) {
        printf("Data not found\n");
        free(newNode);
        return;
    }
    newNode->next = current->next;
    newNode->prev = current;
    if (current->next != NULL) current->next->prev = newNode;
    current->next = newNode;
}

void deleteStart() {
    if (head == NULL) {
        printf("There is no node to delete");
        return;
    }
    struct node *d = head;
    head = head->next;
    if (head != NULL) head->prev = NULL;
    free(d);
}

void deleteEnd() {
    if (head == NULL) {
        printf("There is no node to delete");
        return;
    }
    struct node *current = head;
    while (current->next != NULL) current = current->next;
    if (current->prev != NULL) current->prev->next = NULL;
    else head = NULL;
    free(current);
}

void deleteMiddle() {
    int data;
    printf("Which data do you want to delete? ");
    scanf("%d", &data);
    struct node *current = head;
    while (current != NULL && current->info != data) current = current->next;
    if (current == NULL) {
        printf("Data not found\n");
        return;
    }
    if (current->prev != NULL) current->prev->next = current->next;
    else head = current->next;
    if (current->next != NULL) current->next->prev = current->prev;
    free(current);
}

void display() {
    if (head == NULL) {
        printf("There is no node to display");
        return;
    }
    struct node *current = head;
    while (current != NULL) {
        printf("%d ", current->info);
        current = current->next;
    }
}

int main() {
    while (1) {
        int choice;
        printf("\n1. Insert from start\n2. Insert from end\n3. Insert after value\n4. Delete from start\n5. Delete from end\n6. Delete by value\n7. Display\n8. Exit\nEnter your choice: ");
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
