#include <iostream>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        if (!(cin >> n) || n == -1) return 0;
        cout << "? 1 " << n << endl;
        int k;
        if (!(cin >> k) || k == -1) return 0;
        if (k == 0 || k == n) {
            cout << "! NO" << endl;
            continue;
        }
        cout << "? 1 " << k << endl;
        int c;
        if (!(cin >> c) || c == -1) return 0;
        if (c == k) {
            cout << "! NO" << endl;
        } else {
            cout << "! YES" << endl;
        }
    }
    return 0;
}