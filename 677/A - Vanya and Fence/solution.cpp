#include <iostream>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, h;
    if (!(cin >> n >> h)) return 0;
 
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a > h) ans += 2;
        else ans += 1;
    }
 
    cout << ans << '
';
    return 0;
}