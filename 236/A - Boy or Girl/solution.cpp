#include <iostream>
#include <string>
#include <array>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s;
    if (!(cin >> s)) return 0;
 
    array<bool, 26> seen{};
    int distinct = 0;
    for (char c : s) {
        if (c >= 'a' && c <= 'z') {
            int idx = c - 'a';
            if (!seen[idx]) {
                seen[idx] = true;
                ++distinct;
            }
        }
    }
 
    if (distinct % 2 == 0) {
        cout << "CHAT WITH HER!
";
    } else {
        cout << "IGNORE HIM!
";
    }
 
    return 0;
}