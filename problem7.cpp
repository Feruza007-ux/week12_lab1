#include <iostream>
using namespace std;

int finLargestElement(const int*arr, int size) {
    const int* maxPtr = arr;
    for (int i = 1; i < size; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i];
        }
    }
    return *maxPtr;
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max = finLargestElement(arr, n);
    cout << max << endl;

    return 0;
}