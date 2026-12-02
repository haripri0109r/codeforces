#include<iostream>
using namespace std;
 
int main(){
    
    int t;
    
    cin>>t;
    
    while(t--){
        
        long long n,a,b;
        cin>>n >>a >>b;
        
        if(b>=3*a){
            cout<<n*a<<"
";
        }
        else{
            
            long long g=n/3;
            long long r=n%3;
            
            long long cost= g*b+min(r*a,b);
            cout<<cost<<"
";
        }
        
    }
    
    return 0;
}