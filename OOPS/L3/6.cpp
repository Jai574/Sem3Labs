#include <iostream>
using namespace std;

struct Product {
    int productId;
    char name[50];
    float price;
};

int main() {
    int n;
    cout << "Enter number of products: ";
    cin >> n;

    Product p[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter Product ID: ";
        cin >> p[i].productId;
        cin.ignore();
        cout << "Enter Product Name: ";
        cin.getline(p[i].name, 50);
        cout << "Enter Price: ";
        cin >> p[i].price;
    }

    Product maxProduct = p[0];
    for (int i = 1; i < n; i++) {
        if (p[i].price > maxProduct.price) {
            maxProduct = p[i];
        }
    }

    cout << "\nProduct with highest price:\n";
    cout << "Product ID: " << maxProduct.productId << endl;
    cout << "Name: " << maxProduct.name << endl;
    cout << "Price: " << maxProduct.price << endl;

    return 0;
}
