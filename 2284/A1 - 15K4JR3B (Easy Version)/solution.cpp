#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int tc;
    cin >> tc;
    while (tc--) {
        long long n;
        cin >> n;
        long long x = n / 2;
        long long y = n - x;
        cout << x * y << '
';
    }
    return 0;
}