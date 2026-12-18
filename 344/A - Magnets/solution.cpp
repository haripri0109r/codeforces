#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
    string prev, curr;
    int groups = 0;
    for (int i = 0; i < n; ++i) {
        cin >> curr;
        if (curr != prev) {
            ++groups;
            prev = curr;
        }
    }
    cout << groups << '
';
    return 0;
}