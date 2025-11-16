#include <bits/stdc++.h>
using namespace std;

int findRepeatingElement(vector<int> &arr) {
    map<int,int> mp;

    for(int x : arr) {
        mp[x]++;

        if(mp[x] > 1) {
            return x;    // first repeating element
        }
    }

    return -1;    // no repeating element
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

    int ans = findRepeatingElement(arr);

    if(ans != -1) {
        cout << "first repeating element is: " << ans << endl;
    } else {
        cout << "no repeating element found" << endl;
    }

    return 0;
}
