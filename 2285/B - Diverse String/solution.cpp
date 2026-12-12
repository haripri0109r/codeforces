#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, k;
        string s;
        cin >> n >> k >> s;
        int c1 = 0;
        for (char c : s) {
            if (c == '1') c1++;
        }
        int c0 = n - c1;
        long long mx = min(n, max(c1, c0) + k);
        long long mn = n - mx;
        cout << 1LL + mx * (mx + 1) / 2 + mn * (mn + 1) / 2 << "
";
    }
    return 0;
}