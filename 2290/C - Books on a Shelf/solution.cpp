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
        vector<int> h(n);
        for (int i = 0; i < n; ++i) cin >> h[i];
        sort(h.begin(), h.end());
 
        vector<int> left_part, mid_part, right_part;
        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && h[j] == h[i]) ++j;
            int cnt = j - i;
            left_part.push_back(h[i]);
            if (cnt >= 2) right_part.push_back(h[i]);
            for (int k = 2; k < cnt; ++k) mid_part.push_back(h[i]);
            i = j;
        }
        reverse(right_part.begin(), right_part.end());
 
        cout << left_part.size() + right_part.size() << '
';
        bool first = true;
        auto emit = [&](int x) {
            if (!first) cout << ' ';
            cout << x;
            first = false;
        };
        for (int x : left_part) emit(x);
        for (int x : mid_part) emit(x);
        for (int x : right_part) emit(x);
        cout << '
';
    }
    return 0;
}