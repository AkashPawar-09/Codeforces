#include <bits/stdc++.h>
using namespace std ;
 
int main() {
    int a ;
    cin >> a ;
    
    int n ;
    cin >> n ;
 
    int cnt = 0 ;
 
    for(int i = 0 ; i < n ; i++){
        if(a%10 == 0 ){
            a = a/10;
        }
        else{
            a = a-1 ;
        }
    }
 
    cout << a ;
}