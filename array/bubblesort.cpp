#include <bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int> &arr) {
    int n = arr.size();

    for(int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for(int j = 0; j < n - i - 1; j++) {

            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        // if no swaps happened, array is already sorted
        if(!swapped) {
            break;
        }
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

    bubbleSort(arr);

    cout << "sorted array: ";
    for(int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
