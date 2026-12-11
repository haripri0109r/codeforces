#include<bits/stdc++.h>
using namespace std;
 
int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
 
int t;
cin>>t;
 
while(t--){
 
int n;
string s;
cin>>n>>s;
 
long long ans=0;
int cntx=0,cnty=0;
char lasth=0,lastv=0;
 
for(char c:s){
cntx++;
cnty++;
 
if(c=='L'|| c=='R'){
if(lasth!=0&& lasth!=c){
ans+=cntx-1;
}
cnty=0;
lasth=c;
}
 
else{
if(lastv!=0 && lastv!=c){
ans+=cnty-1;
}
cntx=0;
lastv=c;
}
}
cout<<ans<<'
';
}
 
return 0;
}