#include<bits/stdc++.h>
using namespace std;

class OnlineOrder {
    static int orderCount;
    int orderNumber;

    public:
    void placeOrder() {
        orderNumber=orderCount+1;
        orderCount++;
    }

    void showOrder() {
        cout<<"The order number is: "<<orderNumber<<endl;
    }

    void showOrderCount() {
        cout<<"The total order count is: "<<orderCount;
    }
};


int OnlineOrder::orderCount=0;

int main() {
OnlineOrder orders[4];

for(int i=0; i<=3; i++) {
orders[i].placeOrder();
}

for(int i=0; i<=3; i++) {
orders[i].showOrder();
}

orders[0].showOrderCount();

return 0;
}