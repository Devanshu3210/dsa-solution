#include <bits/stdc++.h>
using namespace std;

void insertionSort(vector<int> &arr) {
    int n = arr.size();

    for(int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // shift elements to the right until correct place is found
        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;  // place key in the correct spot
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

    insertionSort(arr);

    cout << "sorted array: ";
    for(int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
