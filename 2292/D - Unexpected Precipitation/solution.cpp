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
        vector<long long>x(n),y(n);
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        for(int i=0;i<n;i++){
            cin>>y[i];
        }
        long long dp_s=0;
        long long dp_a=0;
        for(int i=n-1;i>=0;i--){
            long long w=x[i]-y[i];
            long long nexts=max(w+dp_s,dp_a);
            long long nexta=min(-w+dp_a,dp_s);
            
            dp_s=nexts;
            dp_a=nexta;
        }
        if(dp_s>0){
            cout<<"Sunny
";
        }
        else if(dp_s<0){
            cout<<"Aubrey
";
        }
        else{
            cout<<"Draw
";
        }
    }
return 0;
}