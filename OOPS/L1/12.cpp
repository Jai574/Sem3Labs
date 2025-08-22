#include <iostream>
using namespace std;

int main() {
    int n1, n2;

    // Input size of first array
    cout << "Enter size of first array (n1): ";
    cin >> n1;
    int arr1[n1];

    cout << "Enter " << n1 << " elements of first array:\n";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    // Input size of second array
    cout << "Enter size of second array (n2): ";
    cin >> n2;
    int arr2[n2];

    cout << "Enter " << n2 << " elements of second array:\n";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    // Merge arrays into third array
    int mergedSize = n1 + n2;
    int merged[mergedSize];

    for (int i = 0; i < n1; i++) {
        merged[i] = arr1[i];
    }
    for (int i = 0; i < n2; i++) {
        merged[n1 + i] = arr2[i];
    }

    // Output merged array
    cout << "Merged array:\n";
    for (int i = 0; i < mergedSize; i++) {
        cout << merged[i] << " ";
    }

    return 0;
}
