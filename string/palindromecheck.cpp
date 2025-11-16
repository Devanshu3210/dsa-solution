#include <bits/stdc++.h>
using namespace std;

bool is_palindrome(string s) {
    int i = 0;
    int j = s.length() - 1;

    while(i < j) {
        if(s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    if(is_palindrome(s)) {
        cout << "Palindrome";
    } else {
        cout << "Not Palindrome";
    }

    return 0;
}
