#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    string s;
    if (!(cin >> n >> s)) return 0;
 
    int anton = 0, danik = 0;
    for (int i = 0; i < n && i < static_cast<int>(s.size()); ++i) {
        if (s[i] == 'A') ++anton;
        else if (s[i] == 'D') ++danik;
    }
 
    if (anton > danik) {
        cout << "Anton
";
    } else if (danik > anton) {
        cout << "Danik
";
    } else {
        cout << "Friendship
";
    }
 
    return 0;
}