#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    int even = 0 ; 
    int even_num = 0 ;
    int odd = 0 ; 
    int odd_num = 0 ;
    
    int ans = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        int curr = 0 ; 
        cin >> curr ;
        if(curr%2 == 0){
            even++;
            even_num = i+1 ;
        }
        else{
            odd++;
            odd_num = i+1 ;
        }
        
    }
    if(even>1){
        ans = odd_num ;
    }
    if(odd > 1){
        ans = even_num ;
    }
    
    cout<< ans ;
    
    return 0 ;
}