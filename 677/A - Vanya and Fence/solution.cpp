#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n ; 
    cin >> n ;
    
    int target ;
    cin >> target ;
    
    int ans = 0 ;
    
    vector<int>vec ;
    for(int i = 0 ; i < n ; i++){
        int curr ;
        cin >> curr ;
        if(curr > target){
            ans = ans + 2 ;
        }
        else{
            ans = ans + 1 ;
        }
    }
    
    cout << ans ;
}