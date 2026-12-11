#include <iostream>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long x;
    if (!(cin >> x)) return 0;
 
    long long steps = (x + 4) / 5;
    cout << steps << '
';
    return 0;
}