#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int t ;
    cin >> t ;
    
    while(t--){
        
        int n;
        cin >> n ;
        
        if(n%2 == 0){               // even number
            cout << (n/2)*(n/2) << '
' ;
        }
        else{                       // odd number
            cout << (n/2)*((n/2)+1) << '
' ;
        }
    }
    return 0 ;
}