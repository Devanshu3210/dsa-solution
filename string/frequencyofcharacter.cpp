#include <bits/stdc++.h>
using namespace std;

void count_frequency(string s) {
    int freq[256] = {0};

    for(int i = 0; i < s.length(); i++) {
        unsigned char c = s[i];
        freq[c]++;
    }

    cout << "Character Frequencies:\n";
    for(int i = 0; i < 256; i++) {
        if(freq[i] > 0) {
            cout << (char)i << " -> " << freq[i] << endl;
        }
    }
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;   // no getline

    count_frequency(s);

    return 0;
}
