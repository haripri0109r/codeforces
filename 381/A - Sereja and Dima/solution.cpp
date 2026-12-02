#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    int n;
    cin >> n;
 
    vector<int> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    int left = 0;
    int right = n - 1;
 
    int sums = 0;
    int sumd = 0;
 
    for (int i = 0; i < n; i++) {
 
        int card;
        
        if (arr[left] > arr[right]) {
            card = arr[left];
            left++;
        }
        else {
            card = arr[right];
            right--;
        }
 
       
        if (i % 2 == 0) {
            sums += card;
        }
       
        else {
            sumd += card;
        }
    }
 
    cout << sums << " " << sumd << endl;
 
    return 0;
}