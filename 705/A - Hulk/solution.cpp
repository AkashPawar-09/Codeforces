#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    string ans = "" ;
    
    for(int i = 1 ; i < n+1 ; i++){
        if(i%2 == 0 && i == n){
            ans = ans + "I love it" ;
        }
        else if(i%2 == 0 && i != n){
            ans = ans + "I love that " ;
        }
        else if(i%2 == 1 && i != n){
            ans = ans + "I hate that " ;
        }
        else if(i%2 == 1 && i == n){
            ans = ans + "I hate it" ;
        }
    }
    
    cout << ans ;
}