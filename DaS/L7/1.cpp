#include <iostream>
using namespace std;
void mergeArray(int arr[], int l, int mid, int r) {
    int n1 = mid - l + 1;
    int n2 = r - mid;
    int a[n1], b[n2];  // Temporary arrays
    // Copy elements
    for(int i = 0; i < n1; i++) a[i] = arr[l + i];
    for(int i = 0; i < n2; i++) b[i] = arr[mid + 1 + i];
    int i = 0, j = 0, k = l;
    // Merge the two arrays
    while(i < n1 && j < n2) {
        if(a[i] < b[j])
            arr[k++] = a[i++];
        else
            arr[k++] = b[j++];
    }
    // Copy remaining elements of a[]
    while(i < n1) arr[k++] = a[i++];

    // Copy remaining elements of b[]
    while(j < n2) arr[k++] = b[j++];
}
void mergeSort(int arr[], int l, int r) {
    if(l < r) {
        int mid = (l + r) / 2;
        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, r);
        mergeArray(arr, l, mid, r);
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
    mergeSort(arr, 0, n - 1);
    cout << "Sorted array: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}