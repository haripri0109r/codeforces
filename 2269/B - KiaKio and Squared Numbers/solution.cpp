#include <iostream>
#include <unordered_map>
using namespace std;
 
long long step(long long x) {
    long long s = 0;
    while (x > 0) {
        long long d = x % 10;
        s += d * d;
        x /= 10;
    }
    return s;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        unordered_map<long long, long long> cnt;
        for (int i = 0; i < n; ++i) {
            long long a;
            cin >> a;
            for (int k = 0; k < 100; ++k) {
                a = step(a);
            }
            cnt[a]++;
        }
        long long ans = 0;
        for (auto& [val, c] : cnt) {
            ans += c * (c - 1) / 2;
        }
        cout << ans << '
';
    }
    return 0;
}