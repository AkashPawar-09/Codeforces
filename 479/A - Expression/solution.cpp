#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int a ;
    cin >> a ;
    
    int b ;
    cin >> b ;
    
    int c ;
    cin >> c ;
    
    int ans = a + b + c;
    ans = max(ans, (a+b)*c );
    ans = max(ans, a*(b+c) );
    ans = max(ans, a*b*c   );
    
    cout << ans ;
    
    return 0 ;
}