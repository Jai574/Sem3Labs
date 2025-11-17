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
    void insertAtBeginning(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }
    void insertAtEnd(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) { head = newNode; return; }
        Node* temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
    }
    void insertAtPosition(int pos, int val) {
        if (pos < 1) { cout << "Invalid position!" << endl; return; }
        if (pos == 1) { insertAtBeginning(val); return; }
        Node* newNode = new Node(val);
        Node* temp = head;
        for (int i = 1; temp != NULL && i < pos - 1; i++) temp = temp->next;
        if (temp == NULL) { cout << "Position out of range!" << endl; delete newNode; return; }
        newNode->next = temp->next;
        temp->next = newNode;
    }
    void display() {
        Node* temp = head;
        while (temp != NULL) { cout << temp->data << " -> "; temp = temp->next; }
        cout << "NULL\n";
    }
};
int main() {
    LinkedList list;
    list.insertAtEnd(10);
    list.insertAtBeginning(5);
    list.insertAtEnd(20);
    list.insertAtPosition(2, 15);
    list.display(); // 5 -> 15 -> 10 -> 20 -> NULL
    return 0;
}
