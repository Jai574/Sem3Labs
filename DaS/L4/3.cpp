#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node(int val) { data = val; next = NULL; }
};
class LinkedList {
private: Node* head;
public:
    LinkedList() { head = NULL; }
    void insertAtEnd(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) { head = newNode; return; }
        Node* temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
    }
    bool searchElement(int key) {
        Node* temp = head; int pos = 1;
        while (temp != NULL) {
            if (temp->data == key) { cout << "Element " << key << " found at position " << pos << endl; return true; }
            temp = temp->next; pos++;
        }
        cout << "Element " << key << " not found!" << endl; return false;
    }
    void display() {
        Node* temp = head;
        while (temp != NULL) { cout << temp->data << " -> "; temp = temp->next; }
        cout << "NULL\n";
    }
};
int main() {
    LinkedList list;
    list.insertAtEnd(5);
    list.insertAtEnd(15);
    list.insertAtEnd(25);
    list.display(); // 5 -> 15 -> 25 -> NULL
    list.searchElement(15);
    list.searchElement(50);
    return 0;
}
