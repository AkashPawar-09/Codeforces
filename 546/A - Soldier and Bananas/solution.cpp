#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int k ;
    cin >> k ;
    
    int n ;
    cin >> n ;
    
    int w ;
    cin >> w ;
    
    int total = 0 ;
    
    for(int i = 0 ; i < w ; i++){
        total = total + k*(i+1) ;
    }
    
    cout << max(0, total - n);
 
}