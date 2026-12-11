#include <iostream>
#include <string>
#include <cctype>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s;
    if (!(cin >> s)) return 0;
 
    if (!s.empty()) {
        s[0] = static_cast<char>(toupper(static_cast<unsigned char>(s[0])));
    }
 
    cout << s << '
';
    return 0;
}