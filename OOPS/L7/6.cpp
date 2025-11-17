#include <iostream>
using namespace std;

class Counter {
    int count;
public:
    Counter() { count = 0; }
    void show() { cout << "Count: " << count << endl; }
    friend void increment(Counter* c);
};

void increment(Counter* c) {
    c->count++;
}

int main() {
    Counter c1;
    c1.show();

    increment(&c1);
    c1.show();

    return 0;
}
