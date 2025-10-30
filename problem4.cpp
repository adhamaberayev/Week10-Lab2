#include <iostream>
using namespace std;
bool isPalindrome(string s) {
    int len = s.length();
    int i = 0, j = len - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}
int main() {
    string s;
    cin >> s;
    cout << isPalindrome(s) << endl;
    return 0;
}