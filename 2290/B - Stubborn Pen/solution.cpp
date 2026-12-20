#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int tc;
    cin >> tc;
    while (tc--) {
        int n;
        string s;
        cin >> n >> s;
        int ans = (s[0] != 'R');
        for (int i = 1; i < n; ++i) {
            if (s[i] == s[i - 1]) ++ans;
        }
        cout << ans << '
';
    }
    return 0;
}