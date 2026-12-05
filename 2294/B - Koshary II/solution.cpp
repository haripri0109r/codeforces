#include <iostream>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
    long long x,k;
    cin>>x>>k;
    
    long long mini=(3*k)/2;
    long long maxi=(5*k+1)/2;
    
    if(x>=mini && x<=maxi){
        cout<<"Yes
";
    }
    else {
        cout<<"No
";
    }
}
return 0;
}