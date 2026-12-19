#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    int maxi = 0 ;
    int curr = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        int a ;
        int b ;
        cin >> a ;
        cin >> b ;
        
        curr = curr - a + b ;
        maxi = max(curr , maxi) ;
    }
    
    cout << maxi ;
}