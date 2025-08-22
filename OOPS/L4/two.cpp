#include <iostream>
using namespace std;

class OnlineOrder {
private:
    int orderNumber;                  // Non-static member (unique for each order)
    static int orderCount;            // Static member (shared across all objects)

public:
    // Function to place order
    void placeOrder() {
        orderNumber = orderCount + 1; // Order number = current count + 1
        orderCount++;                 // Increment total order count
    }

    // Function to display this object's order number
    void showOrder() {
        cout << "Order Number: " << orderNumber << endl;
    }

    // Function to display total orders placed (using static variable)
    void showOrderCount() {
        cout << "Total Orders Placed: " << orderCount << endl;
    }
};

// Define static variable outside class
int OnlineOrder::orderCount = 0;

int main() {
    // i. Create at least four objects of OnlineOrder class
    OnlineOrder o1, o2, o3, o4;

    // ii. Call placeOrder() for each object
    o1.placeOrder();
    o2.placeOrder();
    o3.placeOrder();
    o4.placeOrder();

    // iii. Display order details for each object
    o1.showOrder();
    o2.showOrder();
    o3.showOrder();
    o4.showOrder();

    // iv. Using any one object, display total orders placed
    o2.showOrderCount();

    return 0;
}