#include <iostream>
using namespace std;
 
bool hasDistinctDigits(int num) {
    int d1 = num % 10;
    int d2 = (num / 10) % 10;
    int d3 = (num / 100) % 10;
    int d4 = (num / 1000) % 10;
    return (d1 != d2 && d1 != d3 && d1 != d4 &&
            d2 != d3 && d2 != d4 &&
            d3 != d4);
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int y;
    if (!(cin >> y)) return 0;
 
    for (int year = y + 1; ; ++year) {
        if (hasDistinctDigits(year)) {
            cout << year << '
';
            return 0;
        }
    }
}