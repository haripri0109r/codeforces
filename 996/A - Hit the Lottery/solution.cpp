#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long n;
    cin >> n;
 
    long long bills = 0;
    for (long long d : {100LL, 20LL, 10LL, 5LL, 1LL}) {
        bills += n / d;
        n %= d;
    }
    cout << bills << '
';
    return 0;
}