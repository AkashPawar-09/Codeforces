#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int num ;           // total testcases
    cin >> num ;
    
    for(int j = 0 ; j < num ; j++){     // taking inputs
        int n ;         // length of original password
        string s ;      // password typed
        
        cin >> n ;
        cin >> s ;
 
        int cnt = 0;    // counting no. of distinct original passwords
        for (int i = 0; i < n; i++) {
            
            // current element is equal to next AND not equal previous (skip for i=0)
            if (s[i] == s[i+1] && (i==0 || s[i] != s[i-1])){
                cnt++;  // increase count on given conditions
            }
            
        }
        cout << cnt << endl ;       // print count after loop ends
    }
}