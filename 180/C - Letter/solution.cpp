#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    int n = s.size();
 
    int u = 0;
 
 
    for (char c : s) {
        if (isupper(c))
            u++;
    }
 
    int l = 0;
    int ans = u;
 
    for (int i = 0; i < n; i++) {
 
        if (islower(s[i])) {
            l++;
        } else {
            u--;
        }
 
        ans = min(ans, l + u);
    }
 
    cout << ans << '
';
 
    return 0;
}