#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        long long l,a,b;
        cin>>l>>a>>b;
        
        long long s1=gcd(l,a);
        long long s2=gcd(l,b);
        long long s3=lcm(s1,s2);
        cout<<l/s3 <<"
";
    }
    
    return 0;
}