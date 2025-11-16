#include <bits/stdc++.h>
using namespace std;

int count_words(string s) {
    int count = 1;
    for(int i = 0; i < s.length(); i++) {
        if(s[i] == ' ') {
            count++;
        }
    }
    return count;
}

int main() {
    string s;
    getline(cin, s);

    cout << count_words(s);
}
