#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

class CircularLinkedList {
    Node* last;  // maintain last pointer
public:
    CircularLinkedList() : last(NULL) {}

    // Insert at end
    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if (!last) {
            last = newNode;
            last->next = last;
            return;
        }
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }

    // Insert at beginning
    void insertBegin(int val) {
        Node* newNode = new Node(val);
        if (!last) {
            last = newNode;
            last->next = last;
            return;
        }
        newNode->next = last->next;
        last->next = newNode;
    }

    // Delete a node by value
    void deleteNode(int val) {
        if (!last) return;

        Node* curr = last->next;
        Node* prev = last;

        do {
            if (curr->data == val) {
                if (curr == last && curr == last->next) { // only one node
                    delete curr;
                    last = NULL;
                } else {
                    prev->next = curr->next;
                    if (curr == last) last = prev; // deleting last node
                    delete curr;
                }
                return;
            }
            prev = curr;
            curr = curr->next;
        } while (curr != last->next);
    }

    void display() {
        if (!last) {
            cout << "List is empty\n";
            return;
        }
        Node* temp = last->next;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != last->next);
        cout << "\n";
    }
};

int main() {
    CircularLinkedList cll;
    cll.insertEnd(10);
    cll.insertEnd(20);
    cll.insertBegin(5);
    cll.insertEnd(30);
    cout << "Circular List: ";
    cll.display();

    cll.deleteNode(20);
    cout << "After deleting 20: ";
    cll.display();

    cll.deleteNode(5);
    cout << "After deleting 5: ";
    cll.display();
    return 0;
}
