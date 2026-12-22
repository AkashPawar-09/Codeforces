#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int a ;
    int b ; 
    int c ;
    
    cin >> a ;
    cin >> b ;
    cin >> c ;
    
    int ans = max({a, b, c}) - min({a, b, c});
    cout << ans ;
    
    return 0 ;
}