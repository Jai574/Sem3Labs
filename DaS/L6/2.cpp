#include <iostream>
using namespace std;
// B-tree Node (Order 3 → max 2 keys, 3 children)
struct Node {
    int keys[2];        // store up to 2 keys
    Node* child[3];     // up to 3 children
    int n;              // number of keys
    bool leaf;
};
// B-tree Class (Order 3 == 2-3 Tree)
class BTree {
private:
    Node* root;
    Node* createNode(bool leaf) {
        Node* node = new Node;
        node->leaf = leaf;
        node->n = 0;
        for (int i = 0; i < 3; i++)
            node->child[i] = NULL;
        return node;
    }
    void splitChild(Node* parent, int i, Node* y) {
        Node* z = createNode(y->leaf);
        z->n = 1;
        z->keys[0] = y->keys[1];  // Move second key to new node
        if (!y->leaf) {
            z->child[0] = y->child[1];
            z->child[1] = y->child[2];
        }
        y->n = 1;
        // Move parent's children
        for (int j = parent->n; j >= i + 1; j--)
            parent->child[j + 1] = parent->child[j];
        parent->child[i + 1] = z;
        // Move parent's keys
        for (int j = parent->n - 1; j >= i; j--)
            parent->keys[j + 1] = parent->keys[j];
        parent->keys[i] = y->keys[0];
        parent->n++;
    }
    void insertNonFull(Node* node, int k) {
        int i = node->n - 1;
        if (node->leaf) {
            while (i >= 0 && k < node->keys[i]) {
                node->keys[i + 1] = node->keys[i];
                i--;
            }
            node->keys[i + 1] = k;
            node->n++;
        } else {
            while (i >= 0 && k < node->keys[i])
                i--;
            i++;
            if (node->child[i]->n == 2) {
                splitChild(node, i, node->child[i]);
                if (k > node->keys[i]) i++;
            }
            insertNonFull(node->child[i], k);
        }
    }
public:
    BTree() { root = NULL; }
    void insert(int k) {
        if (root == NULL) {
            root = createNode(true);
            root->keys[0] = k;
            root->n = 1;
            return;
        }
        if (root->n == 2) {
            Node* s = createNode(false);
            s->child[0] = root;
            splitChild(s, 0, root);
            int i = 0;
            if (s->keys[0] < k) i++;
            insertNonFull(s->child[i], k);
            root = s;
        } else {
            insertNonFull(root, k);
        }
    }
    void display(Node* node, int level = 0) {
        if (node == NULL) return;
        for (int i = 0; i < level; i++) cout << "   ";
        for (int i = 0; i < node->n; i++) cout << node->keys[i] << " ";
        cout << "\n";
        if (!node->leaf)
            for (int i = 0; i <= node->n; i++)
                display(node->child[i], level + 1);
    }
    void print() { display(root); }
};
int main() {
    BTree t;
    int data[] = {92, 24, 6, 7, 11, 8, 22, 4, 5, 16, 19, 20, 78};
    int n = sizeof(data) / sizeof(data[0]);
    for (int i = 0; i < n; i++) {
        cout << "After inserting " << data[i] << ":"<<endl;
        t.insert(data[i]);
        t.print();
    }
    cout << "Final 2-3 Tree Structure:"<<endl;
    t.print();
    return 0;
}
