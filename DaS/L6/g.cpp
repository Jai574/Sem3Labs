#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node {
public:
    bool isThreeNode;     // true = 3-node (2 keys), false = 2-node (1 key)
    int key1, key2;       // keys
    Node *left, *middle, *right;

    Node(int key) {
        isThreeNode = false;
        key1 = key;
        key2 = -1;
        left = middle = right = nullptr;
    }
};

class TwoThreeTree {
public:
    Node* root;

    TwoThreeTree() { root = nullptr; }

    // Search in 2-3 tree
    bool search(Node* node, int key) {
        if (!node) return false;

        if (key == node->key1) return true;
        if (node->isThreeNode && key == node->key2) return true;

        if (key < node->key1) return search(node->left, key);
        else if (!node->isThreeNode || key < node->key2)
            return search(node->middle, key);
        else
            return search(node->right, key);
    }

    // Insert wrapper
    void insert(int key) {
        if (!root) {
            root = new Node(key);
            return;
        }

        Node* newChild = nullptr;
        int newKey = insertUtil(root, key, newChild);

        if (newChild) {
            Node* newRoot = new Node(newKey);
            newRoot->isThreeNode = false;
            newRoot->left = root;
            newRoot->middle = newChild;
            root = newRoot;
        }
    }

private:
    // Insert utility function (returns promoted key if split happens)
    int insertUtil(Node* node, int key, Node*& newChild) {
        if (!node->left && !node->middle && !node->right) {
            return addToNode(node, key, nullptr, newChild);
        }

        Node *child;
        if (key < node->key1) child = node->left;
        else if (!node->isThreeNode || key < node->key2) child = node->middle;
        else child = node->right;

        int newKey = insertUtil(child, key, newChild);
        if (!newChild) return -1;

        return addToNode(node, newKey, newChild, newChild);
    }

    // Add key to node OR split if needed
    int addToNode(Node* node, int key, Node* child, Node*& newChild) {
        if (!node->isThreeNode) {
            node->isThreeNode = true;
            if (key < node->key1) {
                node->key2 = node->key1;
                node->key1 = key;

                node->right = node->middle;
                node->middle = child;
            } else {
                node->key2 = key;
                node->right = child;
            }
            newChild = nullptr;
            return -1;
        }

        // Split required (3-node overflow)
        newChild = new Node(0);
        int promoted;

        if (key < node->key1) {
            promoted = node->key1;
            newChild->key1 = node->key2;
            newChild->middle = node->right;

            node->key1 = key;
            node->middle = child;

        } else if (key < node->key2) {
            promoted = key;
            newChild->key1 = node->key2;
            newChild->middle = node->right;
        } else {
            promoted = node->key2;
            newChild->key1 = key;
            newChild->middle = child;
        }

        newChild->isThreeNode = false;
        newChild->left = newChild->middle;
        newChild->middle = nullptr;

        node->isThreeNode = false;
        node->key2 = -1;

        return promoted;
    }

public:
    // Display: Level-order traversal
    void levelOrder() {
        if (!root) {
            cout << "Tree is empty\n";
            return;
        }

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            while (size--) {
                Node* cur = q.front(); q.pop();

                if (cur->isThreeNode)
                    cout << "[" << cur->key1 << "," << cur->key2 << "] ";
                else
                    cout << "[" << cur->key1 << "] ";

                if (cur->left) q.push(cur->left);
                if (cur->middle) q.push(cur->middle);
                if (cur->right) q.push(cur->right);
            }
            cout << "\n";
        }
    }
};
int main() {
    TwoThreeTree t;

    cout << "Inserting: 20 10 30 5 15 25 35\n";

    t.insert(20);
    t.insert(10);
    t.insert(30);
    t.insert(5);
    t.insert(15);
    t.insert(25);
    t.insert(35);

    cout << "\nLevel-order 2-3 Tree structure:\n";
    t.levelOrder();

    cout << "\nSearch tests:\n";
    cout << "Search 15: " << (t.search(t.root, 15) ? "Found" : "Not Found") << endl;
    cout << "Search 100: " << (t.search(t.root, 100) ? "Found" : "Not Found") << endl;
}