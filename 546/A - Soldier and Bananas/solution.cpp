#include <iostream>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long k, n, w;
    if (!(cin >> k >> n >> w)) return 0;
 
    long long total_cost = k * w * (w + 1) / 2;
    long long borrow = total_cost > n ? total_cost - n : 0;
 
    cout << borrow << '
';
    return 0;
}