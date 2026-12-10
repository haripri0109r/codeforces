#include <iostream>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        long long sum = 0;
        long long max_all = 0;
        long long max_mid = 0;
        for (int i = 0; i < n; ++i) {
            long long a;
            cin >> a;
            sum += a;
            if (a > max_all) max_all = a;
            if (i > 0 && i < n - 1 && a > max_mid) max_mid = a;
        }
        if (max_all <= 1) {
            cout << -1 << '
';
        } else if (n == 2 || max_mid >= 2) {
            cout << sum - 1 << '
';
        } else {
            cout << sum - (n - 1) << '
';
        }
    }
    return 0;
}