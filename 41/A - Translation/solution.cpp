#include <iostream>
#include <string>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s, t;
    if (!(cin >> s >> t)) return 0;
 
    if (s.size() != t.size()) {
        cout << "NO
";
        return 0;
    }
 
    int n = static_cast<int>(s.size());
    for (int i = 0; i < n; ++i) {
        if (s[i] != t[n - 1 - i]) {
            cout << "NO
";
            return 0;
        }
    }
 
    cout << "YES
";
    return 0;
}