#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n+1),pref(n+1,0);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pref[i]=pref[i-1]+a[i];
        }
        long long T=pref[n];
        long long tar=T+1;
        long long ans=0;
        unordered_map<long long,long long> freq;
        freq.reserve(n*2);
        freq[pref[1]+1]++;
        for(int j=2;j<=n-1;j++){
            long long Y=(T-pref[j])+1;
            if(tar==0){
                if(Y==0){
                    ans+=(j-1);
                }
                else{
                    auto it= freq.find(0);
                    if(it!=freq.end()) ans+=it->second;
                }
            }
            else{
                if(Y!=0&& tar%Y==0){
                    long long needed =tar/Y;
                    auto it= freq.find(needed);
                    if(it!=freq.end()) ans+=it->second;
                }
            }
            freq[pref[j]+1]++;
        }
        cout<<ans<<'
';
    }
    return 0;
}