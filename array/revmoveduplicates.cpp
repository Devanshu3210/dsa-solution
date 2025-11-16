#include <bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int> &arr) {
    if(arr.size() == 0) return 0;

    int j = 0;  // pointer for the position of unique elements

    for(int i = 1; i < arr.size(); i++) {
        if(arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }

    return j + 1;  // number of unique elements
}

int main() {
    int n;
    cout << "enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "enter sorted elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int newSize = removeDuplicates(arr);

    cout << "array after removing duplicates: ";
    for(int i = 0; i < newSize; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
