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
      
      if(n%2!=0){
          cout<<"NO
";
          continue;
      }
      
      bool has=false;
      for(int i=0;i+1<n;i++){
          if(s[i]==s[i+1]){
              has=true;
              break;
          }
      }
      
      if(has){
          cout<<"YES
";
      }else{
          cout<<"NO
";
      }
    }
    
    return 0;
}