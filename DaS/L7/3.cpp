#include <iostream>
using namespace std;
// Node structure
struct Node {
    int data;
    Node* next;
    Node(int val) { data = val; next = NULL; }
};
struct MinHeap {
    Node** arr;   // array of Node* (heap)
    int size;
    int capacity;

    MinHeap(int cap) {
        capacity = cap;
        size = 0;
        arr = new Node*[cap];
    }
    // Swap two Node* pointers
    void swap(Node*& a, Node*& b) {
        Node* temp = a;
        a = b;
        b = temp;
    }
    // Heapify downward
    void heapifyDown(int i) {
        int smallest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;
        if (left < size && arr[left]->data < arr[smallest]->data)
            smallest = left;
        if (right < size && arr[right]->data < arr[smallest]->data)
            smallest = right;
        if (smallest != i) {
            swap(arr[i], arr[smallest]);
            heapifyDown(smallest);
        }
    }
    // Heapify upward
    void heapifyUp(int i) {
        int parent = (i - 1) / 2;

        if (i > 0 && arr[i]->data < arr[parent]->data) {
            swap(arr[i], arr[parent]);
            heapifyUp(parent);
        }
    }
    // Insert node into heap
    void push(Node* x) {
        arr[size] = x;
        heapifyUp(size);
        size++;
    }
    // Remove min node
    Node* pop() {
        if (size == 0) return NULL;
        Node* root = arr[0];
        arr[0] = arr[size - 1];
        size--;
        heapifyDown(0);
        return root;
    }
    bool empty() {
        return size == 0;
    }
};
Node* mergeKLists(Node** lists, int k) {
    MinHeap heap(k);
    // Insert first node of each list
    for (int i = 0; i < k; i++) {
        if (lists[i] != NULL)
            heap.push(lists[i]);
    }
    if (heap.empty())
        return NULL;

    Node* head = new Node(0);  // dummy head
    Node* tail = head;
    while (!heap.empty()) {
        Node* smallest = heap.pop();
        tail->next = smallest;
        tail = tail->next;

        if (smallest->next != NULL)
            heap.push(smallest->next);
    }
    return head->next;
}
Node* createList(int count) {
    if (count == 0) return NULL;
    int val;
    cout << "Enter " << count << " sorted elements: ";
    cin >> val;
    Node* head = new Node(val);
    Node* temp = head;
    for (int i = 1; i < count; i++) {
        cin >> val;
        temp->next = new Node(val);
        temp = temp->next;
    }
    return head;
}
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL"<< endl;
}
int main() {
    int k;
    cout << "Enter number of linked lists: ";
    cin >> k;
    Node** lists = new Node*[k];

    for (int i = 0; i < k; i++) {
        int n;
        cout << "\nEnter number of elements in list " << i + 1 << ": ";
        cin >> n;

        lists[i] = createList(n);
    }
    Node* result = mergeKLists(lists, k);
    cout << "\nMerged Sorted List: ";
    printList(result);
    return 0;
}
