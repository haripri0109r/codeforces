#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
 
    set<int> levels;
    int p, x;
    cin >> p;
    while (p--) {
        cin >> x;
        if (x >= 1 && x <= n) levels.insert(x);
    }
 
    int q;
    cin >> q;
    while (q--) {
        cin >> x;
        if (x >= 1 && x <= n) levels.insert(x);
    }
 
    cout << (static_cast<int>(levels.size()) == n ? "I become the guy.
" : "Oh, my keyboard!
");
    return 0;
}