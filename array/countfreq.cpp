#include <bits/stdc++.h>
using namespace std;

int count_max_freq_elements(vector<int> &arr) {
    unordered_map<int,int> freq;
    
    // counting frequency
    for(int x : arr) {
        freq[x]++;
    }

    // find maximum frequency
    int max_freq = 0;
    for(auto &p : freq) {
        max_freq = max(max_freq, p.second);
    }

    // count how many elements have this maximum frequency
    int count_elements = 0;
    for(auto &p : freq) {
        if(p.second == max_freq) {
            count_elements++;
        }
    }

    return count_elements;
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

    int ans = count_max_freq_elements(arr);

    cout << "number of elements with maximum frequency: " << ans << endl;

    return 0;
}
