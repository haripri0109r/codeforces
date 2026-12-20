#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int tc;
    cin >> tc;
    while (tc--) {
        int n;
        long long x;
        cin >> n >> x;
        long long cur_max = 0;
        long long sum_p = 0;
        long long sum_px = 0;
        for (int i = 0; i < n; ++i) {
            long long a;
            cin >> a;
            cur_max = max(cur_max, a);
            sum_p += cur_max;
            sum_px += max(cur_max, x);
            long long c0 = x + sum_px;
            long long ci = sum_p + max(cur_max, x);
            if (i > 0) cout << ' ';
            cout << max(c0, ci);
        }
        cout << '
';
    }
    return 0;
}