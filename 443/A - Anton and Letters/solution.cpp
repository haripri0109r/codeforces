#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string line;
    getline(cin, line);
 
    set<char> letters;
    for (char c : line) {
        if (c >= 'a' && c <= 'z') {
            letters.insert(c);
        }
    }
    cout << letters.size() << '
';
    return 0;
}