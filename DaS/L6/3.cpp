#include <iostream>
using namespace std;
struct Node {
    int key;
    Node* left;
    Node* right;
    int height;
};
int height(Node* n) {
    return (n == NULL) ? 0 : n->height;
}
int getBalance(Node* n) {
    if (n == NULL) return 0;
    return height(n->left) - height(n->right);
}
int maxVal(int a, int b) {
    return (a > b) ? a : b;
}
Node* newNode(int key) {
    Node* node = new Node;
    node->key = key;
    node->left = node->right = NULL;
    node->height = 1;
    return node;
}
Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;
    x->right = y;
    y->left = T2;
    y->height = maxVal(height(y->left), height(y->right)) + 1;
    x->height = maxVal(height(x->left), height(x->right)) + 1;
    return x;
}
Node* leftRotate(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;
    y->left = x;
    x->right = T2;
    x->height = maxVal(height(x->left), height(x->right)) + 1;
    y->height = maxVal(height(y->left), height(y->right)) + 1;
    return y;
}
Node* insert(Node* node, int key) {
    if (node == NULL)
        return newNode(key);

    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    else
        return node;
    node->height = 1 + maxVal(height(node->left), height(node->right));
    int balance = getBalance(node);
    // 4 rotation cases
    if (balance > 1 && key < node->left->key) // LL
        return rightRotate(node);
    if (balance < -1 && key > node->right->key) // RR
        return leftRotate(node);
    if (balance > 1 && key > node->left->key) { // LR
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    if (balance < -1 && key < node->right->key) { // RL
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }
    return node;
}
void preOrder(Node* root) {
    if (root != NULL) {
        cout << root->key << " ";
        preOrder(root->left);
        preOrder(root->right);
    }
}
int main() {
    Node* root = NULL;
    int keys[] = {4, 6, 9, 2, 3, 7};
    int n = sizeof(keys) / sizeof(keys[0]);

    for (int i = 0; i < n; i++) {
        cout << "After inserting " << keys[i] << ":"<<endl;
        root = insert(root, keys[i]);
        preOrder(root);
        cout << endl;
    }
    cout << "Final AVL Tree (Preorder): ";
    preOrder(root);
    cout << endl;
    return 0;
}
