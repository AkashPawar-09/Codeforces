#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s ;
    cin >> s ;
    
    int n = s.size() ;
    
    int capi = 0 ;
    
    for(int i = 0 ;i <n ; i++){
        int curr = s[i] ;
        if(curr < 91){
            capi++;
        }
    }
    
    string ans = "";
    if (capi > n-capi) {
        for (int i = 0; i < n; i++) {
            ans = ans + (char)toupper(s[i]);
        }
    } else {
        for (int i = 0; i < n; i++) {
            ans = ans + (char)tolower(s[i]);
        }
    }
    cout << ans ;
}