#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    for (int i = 0; i < s.size(); i++) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z')
            s[i] = (c - 'A' + 13) % 26 + 'A';
        else if (c >= 'a' && c <= 'z')
            s[i] = (c - 'a' + 13) % 26 + 'a';
    }
    cout << s;
    return 0;
}
