#include <iostream>
#include <string>
using namespace std;

void countLetters(const string &s, int counts[]) {
    for (int i = 0; i < 26; i++)
        counts[i] = 0;
    for (char ch : s) {
        if (ch >= 'a' && ch <= 'z')
            counts[ch - 'a']++;
        else if (ch >= 'A' && ch <= 'Z')
            counts[ch - 'A']++;
    }
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0)
            cout << char('a' + i) << ": " << counts[i] << endl;
    }
}

int main() {
    string s;
    cout << "Enter a line of text: ";
    getline(cin, s);
    int counts[26];
    countLetters(s, counts);
    return 0;
}
