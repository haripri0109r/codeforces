#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    int max_idx = 0, min_idx = 0;
    for (int i = 1; i < n; ++i) {
        if (a[i] > a[max_idx]) {
            max_idx = i;
        }
        if (a[i] <= a[min_idx]) {
            min_idx = i;
        }
    }
 
    int swaps = max_idx + (n - 1 - min_idx);
    if (max_idx > min_idx) {
        --swaps;
    }
    cout << swaps << '
';
    return 0;
}