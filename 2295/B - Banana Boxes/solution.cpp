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
vector<int>pos(n+1);
for(int i=1;i<=n;i++){
int p;
cin>>p;
pos[p]=i;
}
long long ans=0;
int cur=1;
for(int v=n;v>=1;v--){
ans+=abs(cur-pos[v]);
cur=pos[v];
}
cout<<ans<<'
';
}
return 0;
}