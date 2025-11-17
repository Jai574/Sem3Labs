#include<bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    //Node* prev;
    Node* next;
    Node(int val): data(val), next(NULL) {}
};

class doublyLinkedList {
    Node* head;
    public:
    doublyLinkedList(): head(NULL){}
    void insertAtBeginning(int val) {
        Node* newnode=new Node(val);
        newnode->next=head;
        head=newnode;
    } 

    void insertAtEnd(int val) {
        Node*newNode=new Node(val);
        if(head=NULL) {
            head=newNode;
            return;
        }
        Node* temp=head;
        while(temp-> next!=NULL) {
            temp=temp->next;
        }
        temp->next=newNode;
    }
};