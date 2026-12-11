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
 
int ans=INT_MAX;
 
 
for(int i=0;i<n;i++){
 
int x;
cin>>x;
 
if(x%3!=2){
ans=min(ans,x);
}
}
cout<<(ans==INT_MAX?-1:ans)<<'
';
}
 
return 0;
}