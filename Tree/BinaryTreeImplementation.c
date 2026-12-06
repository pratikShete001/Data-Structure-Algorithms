#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *left, *right; };
struct node *createNode(void) {
    int x;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL) return NULL;
    printf("Enter data (-1 for no node): ");
    if (scanf("%d", &x) != 1 || x == -1) { free(newNode); return NULL; }
    newNode->data = x;
    printf("Enter left child of %d\n", x);
    newNode->left = createNode();
    printf("Enter right child of %d\n", x);
    newNode->right = createNode();
    return newNode;
}
void inOrder(struct node *root) { if (root) { inOrder(root->left); printf("%d ", root->data); inOrder(root->right); } }
void preOrder(struct node *root) { if (root) { printf("%d ", root->data); preOrder(root->left); preOrder(root->right); } }
void postOrder(struct node *root) { if (root) { postOrder(root->left); postOrder(root->right); printf("%d ", root->data); } }
int main(void) {
    struct node *root = createNode();
    printf("Preorder: "); preOrder(root);
    printf("\nInorder: "); inOrder(root);
    printf("\nPostorder: "); postOrder(root);
    printf("\n");
    return 0;
}
