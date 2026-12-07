#include <iostream>
#include <string>
#include <cctype>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s;
    if (!(cin >> s)) return 0;
 
    int upper_cnt = 0;
    int lower_cnt = 0;
    for (char c : s) {
        unsigned char uc = static_cast<unsigned char>(c);
        if (isupper(uc)) {
            ++upper_cnt;
        } else if (islower(uc)) {
            ++lower_cnt;
        }
    }
 
    if (upper_cnt > lower_cnt) {
        for (char& c : s) {
            c = static_cast<char>(toupper(static_cast<unsigned char>(c)));
        }
    } else {
        for (char& c : s) {
            c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        }
    }
 
    cout << s << '
';
    return 0;
}