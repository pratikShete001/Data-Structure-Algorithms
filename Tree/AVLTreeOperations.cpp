#include <algorithm>
#include <iostream>
using namespace std;

class Node {
public:
    int data, height;
    Node *left, *right;
    Node(int value) : data(value), height(1), left(NULL), right(NULL) {}
};
int getHeight(Node *root) { return root ? root->height : 0; }
int getBalance(Node *root) { return root ? getHeight(root->left) - getHeight(root->right) : 0; }
Node *rightRotation(Node *root) {
    Node *child = root->left, *childRight = child->right;
    child->right = root; root->left = childRight;
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    child->height = 1 + max(getHeight(child->left), getHeight(child->right));
    return child;
}
Node *leftRotation(Node *root) {
    Node *child = root->right, *childLeft = child->left;
    child->left = root; root->right = childLeft;
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    child->height = 1 + max(getHeight(child->left), getHeight(child->right));
    return child;
}
Node *insert(Node *root, int key) {
    if (!root) return new Node(key);
    if (key < root->data) root->left = insert(root->left, key);
    else if (key > root->data) root->right = insert(root->right, key);
    else return root;
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    int balance = getBalance(root);
    if (balance > 1 && key < root->left->data) return rightRotation(root);
    if (balance < -1 && key > root->right->data) return leftRotation(root);
    if (balance > 1 && key > root->left->data) { root->left = leftRotation(root->left); return rightRotation(root); }
    if (balance < -1 && key < root->right->data) { root->right = rightRotation(root->right); return leftRotation(root); }
    return root;
}
Node *findMin(Node *root) { while (root->left) root = root->left; return root; }
Node *deleteNode(Node *root, int key) {
    if (!root) return NULL;
    if (key < root->data) root->left = deleteNode(root->left, key);
    else if (key > root->data) root->right = deleteNode(root->right, key);
    else {
        if (!root->left || !root->right) {
            Node *child = root->left ? root->left : root->right;
            delete root;
            return child;
        }
        Node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    int balance = getBalance(root);
    if (balance > 1 && getBalance(root->left) >= 0) return rightRotation(root);
    if (balance > 1 && getBalance(root->left) < 0) { root->left = leftRotation(root->left); return rightRotation(root); }
    if (balance < -1 && getBalance(root->right) <= 0) return leftRotation(root);
    if (balance < -1 && getBalance(root->right) > 0) { root->right = rightRotation(root->right); return leftRotation(root); }
    return root;
}
void preorder(Node *root) { if (root) { cout << root->data << " "; preorder(root->left); preorder(root->right); } }
void inorder(Node *root) { if (root) { inorder(root->left); cout << root->data << " "; inorder(root->right); } }
int main() {
    Node *root = NULL;
    int values[] = {10, 20, 30, 50, 70, 50, 100, 95};
    for (int value : values) root = insert(root, value);
    cout << "Before deletion\nPreorder: "; preorder(root);
    cout << "\nInorder: "; inorder(root);
    root = deleteNode(root, 10);
    cout << "\nAfter deletion\nPreorder: "; preorder(root);
    cout << "\nInorder: "; inorder(root);
    cout << "\n";
    return 0;
}
