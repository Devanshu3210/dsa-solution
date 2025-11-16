#include <bits/stdc++.h>
using namespace std;

vector<int> findUnion(vector<int> &a, vector<int> &b) {
    vector<int> result;
    int i = 0, j = 0;

    while(i < a.size() && j < b.size()) {
        if(a[i] < b[j]) {
            if(result.empty() || result.back() != a[i])
                result.push_back(a[i]);
            i++;
        }
        else if(b[j] < a[i]) {
            if(result.empty() || result.back() != b[j])
                result.push_back(b[j]);
            j++;
        }
        else {
            if(result.empty() || result.back() != a[i])
                result.push_back(a[i]);
            i++;
            j++;
        }
    }

    // add remaining elements
    while(i < a.size()) {
        if(result.empty() || result.back() != a[i])
            result.push_back(a[i]);
        i++;
    }

    while(j < b.size()) {
        if(result.empty() || result.back() != b[j])
            result.push_back(b[j]);
        j++;
    }

    return result;
}

vector<int> findIntersection(vector<int> &a, vector<int> &b) {
    vector<int> result;
    int i = 0, j = 0;

    while(i < a.size() && j < b.size()) {
        if(a[i] < b[j]) {
            i++;
        }
        else if(b[j] < a[i]) {
            j++;
        }
        else {
            if(result.empty() || result.back() != a[i])
                result.push_back(a[i]);
            i++;
            j++;
        }
    }

    return result;
}

int main() {
    int n, m;
    
    cout << "enter size of first array: ";
    cin >> n;
    vector<int> a(n);
    cout << "enter sorted elements: ";
    for(int i = 0; i < n; i++) cin >> a[i];

    cout << "enter size of second array: ";
    cin >> m;
    vector<int> b(m);
    cout << "enter sorted elements: ";
    for(int i = 0; i < m; i++) cin >> b[i];

    vector<int> uni = findUnion(a, b);
    vector<int> inter = findIntersection(a, b);

    cout << "union: ";
    for(int x : uni) cout << x << " ";
    cout << endl;

    cout << "intersection: ";
    for(int x : inter) cout << x << " ";
    cout << endl;

    return 0;
}
