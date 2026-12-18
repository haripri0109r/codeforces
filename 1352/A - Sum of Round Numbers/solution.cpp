#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> parts;
        int mult = 1;
        while (n > 0) {
            int digit = n % 10;
            if (digit != 0) {
                parts.push_back(digit * mult);
            }
            n /= 10;
            mult *= 10;
        }
        cout << parts.size() << '
';
        for (size_t i = 0; i < parts.size(); ++i) {
            cout << parts[i] << (i + 1 == parts.size() ? '
' : ' ');
        }
    }
    return 0;
}