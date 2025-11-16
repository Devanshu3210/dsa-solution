#include <bits/stdc++.h>
using namespace std;

bool is_vowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    int vowel_count = 0;
    int consonant_count = 0;

    for(int i = 0; i < s.length(); i++) {
        char c = tolower(s[i]);

        if(c >= 'a' && c <= 'z') {   // Check only alphabets
            if(is_vowel(c)) {
                vowel_count++;
            } else {
                consonant_count++;
            }
        }
    }

    cout << "Vowels: " << vowel_count << endl;
    cout << "Consonants: " << consonant_count << endl;

    return 0;
}
