#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s;
    if (!(cin >> s)) return 0;
 
    int lucky_digits = 0;
    for (char c : s) {
        if (c == '4' || c == '7') {
            ++lucky_digits;
        }
    }
 
    if (lucky_digits == 4 || lucky_digits == 7) {
        cout << "YES
";
    } else {
        cout << "NO
";
    }
 
    return 0;
}