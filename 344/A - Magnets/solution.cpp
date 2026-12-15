#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    vector<char>s;
    
    for (int i = 0 ; i < n ; i++){
        string ans ;
        cin >> ans ;
        char one = ans[0] ;
        char two = ans[1] ;
        s.push_back(one) ;
        s.push_back(two) ;
    }
 
    int ans = 1 ;           // At least 1 group always exists
    
    // Compare touching ends of adjacent magnets
    for(int i = 0 ; i <= 2 * n - 4 ; i+=2){
        
        char first = s[i+1] ;   // Right end of current magnet
        char sec = s[i+2] ;     // Left end of next magnet
    
        // Same poles repel and start a new group
        if(first == sec) ans = ans + 1 ;
    }
    
    cout << ans ;
}