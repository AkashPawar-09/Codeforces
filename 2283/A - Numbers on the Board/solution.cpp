#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int t ;
    cin >> t ;
    
    while(t--){
        int a;
        cin >> a ;
        
        int b;
        cin >> b ;
        
        int ans = 0 ;
        
        if(a==0 && b==0){
            ans = 0 ;
        }
        else if((a >= 0 && b <= 0) || (a <= 0 && b >= 0)){
        // if one is +ve and another is -ve
            int diff = abs(abs(a)-abs(b)) ;
            if(diff > 1){
                ans = diff-1 ;
            }
            else{
                ans = 0 ;
            }
        }
        else if(a>0 && b>0){    // If both are positive
            ans = abs(b-a) ;
        }
        else if(a<0 && b<0){    // if both are negative
            ans = abs(a-b) ;
        }
        cout << ans << '
' ;
    }
    return 0 ;
}