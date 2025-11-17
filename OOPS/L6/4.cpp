#include <iostream>
using namespace std;

class Array {
    int *arr;
    int n;
public:
    Array(int size) {
        n = size;
        arr = new int[n];
        cout << "Enter " << n << " elements: ";
        for(int i = 0; i < n; i++)
            cin >> arr[i];
    }

    void largest() {
        int max = arr[0];
        for(int i = 1; i < n; i++)
            if(arr[i] > max)
                max = arr[i];
        cout << "Largest element = " << max << endl;
    }

    ~Array() {
        delete[] arr;
    }
};

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    Array a(n);
    a.largest();
    return 0;
}
