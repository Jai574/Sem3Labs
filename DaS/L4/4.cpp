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
    bool detectCycle() {
        Node* slow = head;
        Node* fast = head;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true; // cycle detected
        }
        return false; // no cycle
    }
    Node* getHead() { return head; }
};
int main() {
    LinkedList list;
    list.insertAtEnd(1);
    list.insertAtEnd(2);
    list.insertAtEnd(3);
    list.insertAtEnd(4);
    list.insertAtEnd(5);
    // Manually create a cycle: last node points to node 3
    Node* head = list.getHead();
    Node* temp = head;
    Node* cycleNode = NULL;
    int count = 1;
    while (temp->next != NULL) {
        if (count == 3) cycleNode = temp; // node 3
        temp = temp->next;
        count++;
    }
    temp->next = cycleNode; // create cycle
    if (list.detectCycle()) cout << "Cycle detected in the linked list\n";
    else cout << "No cycle detected in the linked list\n";
    return 0;
}
