#include <bits/stdc++.h>
using namespace std;
 
int main() {
	
  int t;
  cin>>t;
  
  
  while(t--){
      
      int n;
      cin>>n;
      
      vector<int>arr(n);
      
      for(int i=0;i<n;i++){
          cin>>arr[i];
      }
      
      
      int l=0;
      int r=n-1;
      
      vector<int>ans;
      
      for(int i=0;i<n;i++){
          
          if(i%2==0){
          ans.push_back(arr[l]);
          l++;
          }
          else{
          ans.push_back(arr[r]);
          r--;
          }
          
          
      }
      
      for(int x : ans){
        cout << x << " ";
      }
        cout << endl;
  }
  
  
	
	return 0;
 
}