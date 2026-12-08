#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    if (!(cin >> n)) {
        return 0;
    }
 
    string feeling;
    for (int i = 1; i <= n; ++i) {
        feeling += (i % 2 == 1) ? "I hate" : "I love";
        feeling += (i < n) ? " that " : " it";
    }
 
    cout << feeling << '
';
    return 0;
}