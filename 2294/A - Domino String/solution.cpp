#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    
    int ans=1;
    while(ans<n&& s[ans]==s[0]){
        ans++;
    }
    cout<< ans<<'
';
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;
    cin>>tc;
    while(tc--){
        solve();
    }
    return 0;
}
 