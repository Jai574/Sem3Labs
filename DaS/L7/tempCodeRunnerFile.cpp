#include <iostream>
using namespace std;
int partitionArray(int arr[], int low, int high) {
    int pivot = arr[high];      // pivot element
    int i = low - 1;

    for(int j = low; j < high; j++) {
        if(arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);   // place pivot in correct position
    return i + 1;
}
void quickSort(int arr[], int low, int high) {
    if(low < high) {
        int pi = partitionArray(arr, low, high);
        quickSort(arr, low, pi - 1);   // left side
        quickSort(arr, pi + 1, high);  // right side
    }
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    quickSort(arr, 0, n - 1);
    cout << "Sorted array: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}