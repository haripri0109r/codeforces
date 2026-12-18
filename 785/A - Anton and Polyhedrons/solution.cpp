#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
 
    long long faces = 0;
    string s;
    while (n--) {
        cin >> s;
        if (s == "Tetrahedron") faces += 4;
        else if (s == "Cube") faces += 6;
        else if (s == "Octahedron") faces += 8;
        else if (s == "Dodecahedron") faces += 12;
        else if (s == "Icosahedron") faces += 20;
    }
    cout << faces << '
';
    return 0;
}