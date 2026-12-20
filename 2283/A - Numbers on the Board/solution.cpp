#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int tc;
    cin >> tc;
    while (tc--) {
        int l, r;
        cin >> l >> r;
        if (l > 0 || r < 0) {
            cout << r - l << '
';
        } else {
            int a = -l;
            int b = r;
            cout << max(0, abs(a - b) - 1) << '
';
        }
    }
    return 0;
}