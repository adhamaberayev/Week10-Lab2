#include <iostream>
using namespace std;
void reverse(string& s, int start, int end) {
    while (start < end) {
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
    cout << s << endl;
}
int main() {
    string s;
    cin >> s;
    reverse(s, 0, s.length() - 1);
    return 0;
}
