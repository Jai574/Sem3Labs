#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int val) : data(val), prev(NULL), next(NULL) {}
};

class DoublyLinkedList {
    Node* head;
public:
    DoublyLinkedList() : head(NULL) {}

    // Insert at end
    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }

    // Insert at beginning
    void insertBegin(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
            return;
        }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    // Delete a node by value
    void deleteNode(int val) {
        if (!head) return;
        Node* temp = head;
        while (temp && temp->data != val) temp = temp->next;
        if (!temp) return;

        if (temp->prev) temp->prev->next = temp->next;
        else head = temp->next;  // deleting head

        if (temp->next) temp->next->prev = temp->prev;

        delete temp;
    }

    void display() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main() {
    DoublyLinkedList dll;
    dll.insertEnd(10);
    dll.insertEnd(20);
    dll.insertBegin(5);
    dll.insertEnd(30);
    cout << "List: ";
    dll.display();

    dll.deleteNode(20);
    cout << "After deleting 20: ";
    dll.display();

    dll.deleteNode(5);
    cout << "After deleting 5: ";
    dll.display();
    return 0;
}
