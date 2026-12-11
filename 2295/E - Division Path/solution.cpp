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
 
vector<int>x(n),y(n);
int maxx=0,maxy=0;
 
for(int i=0;i<n;i++){
cin>>x[i]>>y[i];
maxx=max(maxx,x[i]);
maxy=max(maxy,y[i]);
}
 
vector<vector<int>>dp(maxx+2,vector<int>(maxy+2,0));
for(int i=0;i<n;i++){
dp[x[i]][y[i]]++;
}
 
for(int i=maxx;i>=1;i--){
for(int j=maxy;j>=1;j--){
dp[i][j]+=max(dp[i+1][j],dp[i][j+1]);
 
}
}
cout<<dp[1][1]<<'
';
}
return 0;
}