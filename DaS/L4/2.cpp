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
    void deleteAtBeginning() {
        if (head == NULL) { cout << "List is empty!" << endl; return; }
        Node* temp = head; head = head->next; delete temp;
    }
    void deleteAtEnd() {
        if (head == NULL) { cout << "List is empty!" << endl; return; }
        if (head->next == NULL) { delete head; head = NULL; return; }
        Node* temp = head;
        while (temp->next->next != NULL) temp = temp->next;
        delete temp->next; temp->next = NULL;
    }
    void deleteAtPosition(int pos) {
        if (head == NULL) { cout << "List is empty!" << endl; return; }
        if (pos == 1) { deleteAtBeginning(); return; }
        Node* temp = head;
        for (int i = 1; temp != NULL && i < pos - 1; i++) temp = temp->next;
        if (temp == NULL || temp->next == NULL) { cout << "Position out of range!" << endl; return; }
        Node* delNode = temp->next; temp->next = temp->next->next; delete delNode;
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
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.display(); // 10 -> 20 -> 30 -> NULL
    list.deleteAtBeginning();
    list.display(); // 20 -> 30 -> NULL
    list.deleteAtEnd();
    list.display(); // 20 -> NULL
    list.deleteAtPosition(1);
    list.display(); // NULL
    return 0;
}
