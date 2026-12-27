#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    string s ;
    cin >> s ;
    
    bool good_letter = false ;
    
    int n = s.size() ;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'H'){
            good_letter = true ;
            break ;
        }
        else if(s[i] == 'Q'){
            good_letter = true ;
            break ;
        }
        else if(s[i] == '9'){
            good_letter = true ;
            break ;
        }
    }
    
    if(good_letter){
        cout << "YES" ;
    }
    else{
        cout << "NO" ;
    }
    
    return 0 ;
}