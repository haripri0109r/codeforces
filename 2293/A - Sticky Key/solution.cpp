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
        int len = static_cast<int>(s.size());
        int ans = 0;
        for (int i = 0; i < len; ) {
            int j = i;
            while (j < len && s[j] == s[i]) ++j;
            if (j - i >= 2) ++ans;
            i = j;
        }
        cout << ans << '
';
    }
    return 0;
}