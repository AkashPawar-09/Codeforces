#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s ;
    cin >> s ;
    
    int n = s.size() ;
    
    string ans = "" ;
    
    for(int i = 0 ; i< n ; i++){
        char curr = (char)tolower(s[i]) ;
        if(curr == 'a' || curr == 'e' || curr == 'i' || curr == 'o' || curr == 'u' || curr == 'y'){
            // pass
        }
        else{
            ans = ans + "." ;
            ans = ans + curr ;
        }
        
    }
    cout << ans ;
}