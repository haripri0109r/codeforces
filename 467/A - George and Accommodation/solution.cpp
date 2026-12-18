#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, p, q, count = 0;
    cin >> n;
    while (n--) {
        cin >> p >> q;
        if (q - p >= 2) {
            ++count;
        }
    }
    cout << count << '
';
    return 0;
}