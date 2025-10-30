#include <iostream>
using namespace std;
void search(string& s, char& key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout <<"found";
            return;
        }
    }
    cout <<"not found";
}
int main() {
    string se;
    char che;
    cout << "Enter a string: ";
    getline(cin, se);
    cout << "Enter a character: ";
    cin>>che;
    search(se, che);
    return 0;

}