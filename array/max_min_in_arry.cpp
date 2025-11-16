#include <bits/stdc++.h>
using namespace std;

pair<int,int> find_max_min(vector<int> &arr) {
    int maxi = INT_MIN;
    int mini = INT_MAX;

    for(int x : arr) {
        maxi = max(maxi, x);
        mini = min(mini, x);
    }

    return {maxi, mini};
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

    pair<int,int> ans = find_max_min(arr);

    cout << "maximum  " << ans.first << endl;
    cout << "minimum  " << ans.second << endl;

    return 0;
}
