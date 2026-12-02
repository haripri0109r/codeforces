#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
    
    int t;
    cin>>t;
    
    while(t--){
        
        int n,k;
        cin>>n>>k;
        
        string s;
        
        cin>>s;
        
        bool ok=true;
        
        for(int a=0;a<k;a++){
            
        int ones=0;
        
        for(int i=a;i<n;i+=k){
            if(s[i]=='1') ones++;
        }
        
        if(ones%2){
            ok=false;
            break;
        }
        }
        
    cout<<(ok?"YES":"NO")<<'
';
        
    }
    
    return 0;
}