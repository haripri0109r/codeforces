#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s;
    if (!(cin >> s)) return 0;
 
    int cnt1 = 0, cnt2 = 0, cnt3 = 0;
    for (char c : s) {
        if (c == '1') ++cnt1;
        else if (c == '2') ++cnt2;
        else if (c == '3') ++cnt3;
    }
 
    bool first = true;
    auto append_val = [&](char digit, int count) {
        for (int i = 0; i < count; ++i) {
            if (!first) cout << '+';
            cout << digit;
            first = false;
        }
    };
 
    append_val('1', cnt1);
    append_val('2', cnt2);
    append_val('3', cnt3);
    cout << '
';
 
    return 0;
}