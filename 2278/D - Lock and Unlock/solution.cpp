#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a.begin(), a.end());
        long long med = a[n / 2];
        long long cost = 0;
        for (int i = 0; i < n; i++) {
            cost += llabs(a[i] - med);
        }
        long long ops = a[n - 1] - a[0];
        cout << cost << " " << ops << "
";
    }
    return 0;
}