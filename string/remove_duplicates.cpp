#include <bits/stdc++.h>
using namespace std;

string remove_duplicates(string s) {
    int freq[256] = {0};
    string result = "";

    for(int i = 0; i < s.length(); i++) {
        unsigned char c = s[i];
        if(freq[c] == 0) {
            result += c;     // keep only first occurrence
            freq[c] = 1;
        }
    }

    return result;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;    // no getline

    string ans = remove_duplicates(s);

    cout << "String after removing duplicates: " << ans;

    return 0;
}
