#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    string s ;
    cin >> s ;
    
    int n = s.size() ;
    
    string ans = "hello" ;
    int k = 0 ;
    int kn = ans.size() ;
    bool say = false ;
    
    for(int i = 0 ; i < n ; i++){
        if(s[i] == ans[k]){
            if(k == kn-1){
                say = true ;
            }
            k++;
        }
    }
    
    if(say){
        cout << "YES" ;
    }
    else{
        cout << "NO" ;
    }
    
    return 0 ;
}