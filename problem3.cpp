#include <iostream>
using namespace std;
bool isAnogram(string text1, string text2) {
    if (text1.length() != text2.length()) {
        return false;
    }
    int count[26]={0};
    for (int i = 0; i < text1.length(); i++) {
        count[text1[i]-'a']++;
        count[text2[i]-'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;

}
int main() {
    string text1, text2;
    cout << "Enter the first string:" << endl;
    getline(cin, text1);
    cout << "Enter the second string:" << endl;
    getline(cin, text2);
    bool ans = isAnogram(text1, text2);
    if (ans == true) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }
    return 0;
}