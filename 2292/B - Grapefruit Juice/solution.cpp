#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        int n,k;
        long long p;
        cin>>n>>k>>p;
        
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        
        sort(a.begin(),a.end());
        
        long long total=accumulate(a.begin(),a.end(),0LL);
        
        for(int i=0;i+k<=n;i+=k){
            long long cs=0;
            for(int j=0;j<k;j++){
                cs+=a[i+j];
            }
            
            if(cs<p){
                total+=(p-cs);
                
            }
            else {
                break;
            }
            
        }
        
        cout<<total<<"
";
    }
    return 0;
}