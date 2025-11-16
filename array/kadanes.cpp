#include <bits/stdc++.h>
using namespace std;

int maxSubarraySum(vector<int> &arr) {
    int current = arr[0];
    int best = arr[0];

    for(int i = 1; i < arr.size(); i++) {

        // current = max(arr[i], current + arr[i])
        if(current + arr[i] > arr[i]) {
            current = current + arr[i];
        } else {
            current = arr[i];
        }

        // best = max(best, current)
        if(current > best) {
            best = current;
        }
    }

    return best;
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

    int ans = maxSubarraySum(arr);

    cout << "maximum subarray sum: " << ans << endl;

    return 0;
}
