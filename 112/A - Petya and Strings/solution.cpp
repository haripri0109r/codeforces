#include <iostream>
#include <string>
#include <cctype>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string a, b;
    if (!(cin >> a >> b)) return 0;
 
    for (size_t i = 0; i < a.size(); ++i) {
        char ca = static_cast<char>(tolower(static_cast<unsigned char>(a[i])));
        char cb = static_cast<char>(tolower(static_cast<unsigned char>(b[i])));
        if (ca < cb) {
            cout << -1 << '
';
            return 0;
        }
        if (ca > cb) {
            cout << 1 << '
';
            return 0;
        }
    }
 
    cout << 0 << '
';
    return 0;
}