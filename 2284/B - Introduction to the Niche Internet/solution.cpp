#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a.begin(), a.end());
        long long M = a[n - 1];
        int c = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (a[i] == M) c++;
            else break;
        }
        if (k < c) {
            cout << "NO
";
            continue;
        }
        cout << "YES
";
        vector<long long> ans;
        ans.reserve(n);
        for (int i = n - k; i < n; i++) {
            ans.push_back(a[i]);
        }
        for (int i = n - k - 1; i >= 0; i--) {
            ans.push_back(a[i]);
        }
        for (int i = 0; i < n; i++) {
            cout << ans[i] << (i + 1 == n ? "
" : " ");
        }
    }
    return 0;
}