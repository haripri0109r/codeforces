#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
 
    int drink_toasts = (k * l) / nl;
    int lime_toasts = c * d;
    int salt_toasts = p / np;
 
    cout << min({drink_toasts, lime_toasts, salt_toasts}) / n << '
';
    return 0;
}