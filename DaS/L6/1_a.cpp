// 2-3 m-way tree Implementation
#include <iostream>
using namespace std;
struct Node {
    int key[2];          // Can store up to 2 keys
    Node* child[3];      // Can have up to 3 children
    int n;               // Number of keys
    bool leaf;           // Is leaf or not
};
class TwoThreeTree {
private:
    Node* root;
    Node* createNode(int key, bool leaf) {
    Node* node = new Node;
    node->leaf = leaf;
    if (leaf) {
        node->key[0] = key;
        node->n = 1;
    } else {
        node->n = 0;  // internal nodes should start with 0 keys
    }
    for (int i = 0; i < 3; i++)
        node->child[i] = NULL;
    return node;
}
    // Split the full child of a parent
    void splitChild(Node* parent, int i, Node* fullChild) {
        Node* z = new Node;
        z->leaf = fullChild->leaf;
        z->key[0] = fullChild->key[1];
        z->n = 1;
        // Adjust children if not leaf
        if (!fullChild->leaf) {
            z->child[0] = fullChild->child[1];
            z->child[1] = fullChild->child[2];
        }
        fullChild->n = 1;
        // Shift parent's children and keys
        for (int j = parent->n; j >= i + 1; j--)
            parent->child[j + 1] = parent->child[j];
        parent->child[i + 1] = z;

        for (int j = parent->n - 1; j >= i; j--)
            parent->key[j + 1] = parent->key[j];
        parent->key[i] = fullChild->key[0];
        parent->n++;
    }
    void insertNonFull(Node* node, int k) {
        int i = node->n - 1;
        if (node->leaf) {
            // Shift keys and insert new key
            while (i >= 0 && k < node->key[i]) {
                node->key[i + 1] = node->key[i];
                i--;
            }
            node->key[i + 1] = k;
            node->n++;
        } else {
            while (i >= 0 && k < node->key[i])
                i--;
            i++;
            if (node->child[i]->n == 2) {
                splitChild(node, i, node->child[i]);
                if (k > node->key[i]) i++;
            }
            insertNonFull(node->child[i], k);
        }
    }
public:
    TwoThreeTree() { root = NULL; }
    void insert(int k) {
        if (root == NULL) {
            root = createNode(k, true);
            return;
        }
        if (root->n == 2) {
            Node* s = createNode(0, false);
            s->child[0] = root;
            splitChild(s, 0, root);
            int i = 0;
            if (s->key[0] < k) i++;
            insertNonFull(s->child[i], k);
            root = s;
        } else {
            insertNonFull(root, k);
        }
    }
    void print(Node* node, int level = 0) {
        if (node == NULL) return;
        for (int i = 0; i < level; i++) cout << "   ";
        for (int i = 0; i < node->n; i++) cout << node->key[i] << " ";
        cout << "\n";
        if (!node->leaf)
            for (int i = 0; i <= node->n; i++)
                print(node->child[i], level + 1);
    }

    void display() { print(root); }
};
int main() {
    TwoThreeTree t;
    int n, value;
    cout << "Enter the number of elements to insert: ";
    cin >> n;
    cout << "Enter " << n << " elements:"<<endl;
    for(int i = 0; i < n; i++) {
        cin >> value;
        t.insert(value);
    }
    cout << "2-3 Tree Structure:" << endl;
    t.display();
    return 0;
}

