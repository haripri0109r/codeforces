#include <iostream>
#include <string>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        string s;
        cin >> s;
        int n = (int)s.size();
        bool can_plus2 = false;
        bool can_minus2 = false;
        for (int i = 1; i <= n - 2; ++i) {
            if (s[i - 1] == s[i] && s[i] == s[i + 1]) {
                can_plus2 = true;
            }
            if (s[i - 1] != s[i] && s[i] != s[i + 1]) {
                can_minus2 = true;
            }
        }
        int ans = 1 + (can_plus2 ? 1 : 0) + (can_minus2 ? 1 : 0);
        cout << ans << '
';
    }
    return 0;
}