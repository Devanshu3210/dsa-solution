#include <bits/stdc++.h>
using namespace std;

string remove_non_alpha(string s) {
    string result = "";
    for(int i = 0; i < s.length(); i++) {
        char c = s[i];
        if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            result += c;   // keep only alphabets
        }
    }
    return result;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    string cleaned = remove_non_alpha(s);

    cout << " removing non-alphabets: " << cleaned;

    return 0;
}
