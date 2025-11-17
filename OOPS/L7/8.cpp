#include <iostream>
using namespace std;

class Item {
    int id;
    float price;
public:
    void setData(int i, float p) {
        id = i;
        price = p;
    }
    void display() {
        cout << "ID: " << id << ", Price: " << price << endl;
    }
};

int main() {
    Item i1, i2, i3;
    Item* arr[3] = { &i1, &i2, &i3 };

    for (int i = 0; i < 3; i++) {
        int id; float price;
        cout << "Enter ID and Price for Item " << i + 1 << ": ";
        cin >> id >> price;
        arr[i]->setData(id, price);
    }

    cout << "\nItem Details:\n";
    for (int i = 0; i < 3; i++) {
        arr[i]->display();
    }

    return 0;
}
