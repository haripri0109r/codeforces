#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int x,col,row;
  for(int i=0;i<5;i++){
      for(int j=0;j<5;j++){
          
          cin >>x;
          
          if(x==1){
              row=i;
              col=j;
          }
          
          
      }
  }
  
  cout<<abs(row-2)+abs(col-2);
  
  return 0;
 
}