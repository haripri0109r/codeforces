#include <bits/stdc++.h>
using namespace std;
 
int main() {
ios::sync_with_stdio(false);
cin.tie(nullptr);
    
int t;
cin >> t;
while (t--) {
int n;
long long x;
cin >> n >> x;
        
long long p = 0;
string ans;
ans.reserve(n);
bool ok = true;
for (int i = 0; i < n; i++) {
long long a;
cin >> a;
pair<long long, char> opts[3] = {
{a, '-'},
{a + x, '+'},
{a * x, '*'}
};
sort(opts, opts + 3);
bool found = false;
for (int j = 0; j < 3; j++) {
if (opts[j].first >= p) {
p = opts[j].first;
ans.push_back(opts[j].second);
found = true;
break;
}
}
if (!found) {
ok = false;
}
}
        
if (!ok) {
cout << -1 << '
';
}
else{
cout << ans << '
';
}
}
return 0;
}