#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n , m , a ; 
    cin >> n >> m >> a ; 
    
    long long top = 0 ;
    long long bottom = 0 ;
    
    if(n%a==0){
        top = n/a ;
    }
    else{
        top = (n/a) + 1 ;
    }
    if(m%a==0){
        bottom = m/a ;
    }
    else{
        bottom = (m/a) + 1;
    }
    long long ans = top*bottom ;
    
    cout << ans ;
 
}