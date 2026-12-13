#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    long long n ;
    cin >> n ;
    
    long long k ;
    cin >> k ;
    
    long long ans = 0 ;
    
    // if n is even 
    if(n%2 == 0){
        long long half = n/2 ;
        // if k is in first half
        if(k <= half){
            ans = 2*k - 1 ;
        }
        // if k is in second half
        else{
            k = k - half ;
            ans = 2*k ;
        }
    }
    else{
        long long half = (n/2)+1 ;
        // if k is in first half 
        if(k <= half){
            ans = 2*k - 1 ;
        }
        else{
            k = k - half ;
            ans = 2*k ;
        }
    }
    cout << ans ;
}