#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        vector<int> cnt(7, 0);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            for (int j = 0; j < 7; j++) {
                if ((a[i] >> j) & 1) cnt[j]++;
            }
        }
 
        int ans = 0;
        for (int w = 0; w < 7; w++) {
            if (cnt[w] == 0) continue;
 
            bool pos = true;
            int req = 0;
            for (int b = w + 1; b < 7; b++) {
                if (cnt[b] == 1) {
                    pos = false;
                    break;
                }
                if (cnt[b] >= 2) {
                    req |= (1 << b);
                }
            }
            if (!pos) continue;
 
            int bsz = 0, bor = 0;
            vector<int> rem;
            for (int i = 0; i < n; i++) {
                if ((a[i] >> w) & 1) {
                    bsz++;
                    bor |= a[i];
                } else {
                    rem.push_back(a[i]);
                }
            }
 
            vector<int> dp(128, 1e9);
            dp[bor] = bsz;
            for (int x : rem) {
                for (int m = 127; m >= 0; m--) {
                    if (dp[m] + 1 < dp[m | x]) {
                        dp[m | x] = dp[m] + 1;
                    }
                }
            }
 
            int bestsz = 1e9;
            for (int m = 0; m < 128; m++) {
                if ((m & req) == req) {
                    bestsz = min(bestsz, dp[m]);
                }
            }
 
            if (bestsz >= 1 && bestsz <= n - 1) {
                ans = max(ans, n - bestsz);
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}