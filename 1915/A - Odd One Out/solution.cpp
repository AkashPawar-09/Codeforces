#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
     
    int m ;
    cin >> m ;
    
    for(int i = 0 ; i < m ; i++){
        int a , b , c ;
        cin >> a >> b >> c ;
        
        if(a==b){
            cout << c << '
' ;
        }
        else if(a==c){
            cout << b << '
' ;
        }
        else{
            cout << a << '
' ;
        }
    }
     
    
    return 0 ;
}