#include <iostream>
using namespace std;
void vowelsConsonants(string s, int vowelsc=0, int consonant=0) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u') {
            vowelsc++;
        }
        else {
            consonant++;
        }
    }
    cout << "vowels"<<vowelsc << endl;
    cout <<"consonants"<< consonant;
}
int main() {
    string s;
    getline(cin, s);
    vowelsConsonants(s);
    return 0;
}