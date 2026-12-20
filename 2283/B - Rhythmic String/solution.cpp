#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int tc;
    cin >> tc;
    while (tc--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];
        sort(a.begin(), a.end());
        vector<pair<int, int>> vals;
        for (int x : a) {
            if (!vals.empty() && vals.back().first == x) {
                ++vals.back().second;
            } else {
                vals.push_back({x, 1});
            }
        }
        int best = 0;
        int m = static_cast<int>(vals.size());
        for (int i = 0; i < m; ++i) {
            int cnt = vals[i].second;
            int d = vals[i].first;
            for (int j = i + 1; j < m; ++j) {
                if (vals[j].first % d == 0) {
                    cnt += vals[j].second;
                }
            }
            best = max(best, cnt);
        }
        cout << n - best << '
';
    }
    return 0;
}