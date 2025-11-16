#include <bits/stdc++.h>
using namespace std;

char max_occurring_char(string s) {
    int freq[256] = {0};

    for(int i = 0; i < s.length(); i++) {
        char c = s[i];
        freq[c]++;
    }

    int max_freq = 0;
    char ans = '\0';

    for(int i = 0; i < 256; i++) {
        if(freq[i] > max_freq) {
            max_freq = freq[i];
            ans = (char)i;
        }
    }

    return ans;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;    // no getline

    char result = max_occurring_char(s);

    cout << "Maximum occurring character: " << result;

    return 0;
}
