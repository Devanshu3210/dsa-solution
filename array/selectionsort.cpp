#include <bits/stdc++.h>
using namespace std;

void selectionSort(vector<int> &arr) {
    int n = arr.size();

    for(int i = 0; i < n - 1; i++) {
        int minIndex = i;

        // find the index of the smallest element in the remaining array
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // swap smallest element with the first unsorted position
        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    int n;
    cout << "enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    selectionSort(arr);

    cout << "sorted array: ";
    for(int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
