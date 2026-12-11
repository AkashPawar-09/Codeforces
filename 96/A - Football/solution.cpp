#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s ;
    cin >> s ;
    
    int n = s.size() ;
    
    bool flag = false ;
    
    int one = 0 ;
    int zero = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '1'){
            one++;
            zero = 0 ;
        }
        else{
            zero++;
            one = 0 ;
        }
        if(one == 7 || zero == 7){
            flag = true ;
            break;
        }
    }
    
    if(flag == true){
        cout << "YES" ;
    }
    else{
        cout << "NO" ;
    }
}