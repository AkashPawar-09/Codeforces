#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    string s1 ;
    string s2 ;
    
    cin >> s1 ;
    cin >> s2 ;
    
    int n = s1.size() ;
    
    string ans = "" ;
    
    for(int i = 0 ; i < n ; i++){
        if(s1[i] == '0' && s2[i] == '0'){
            ans = ans + '0' ;
        }
        else if(s1[i] == '1' && s2[i] == '1'){
            ans = ans + '0' ;
        }
        else{
            ans = ans + '1' ;
        }
    }
    
    cout << ans ;
}