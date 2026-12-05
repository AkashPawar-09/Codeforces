#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    int count = 0 ; 
 
    for(int i = 1 ; i <= 5 ; i++){
        int a , b , c , d , e ;
        cin >> a >> b >> c >> d >> e ;
        if( a == 1 || b == 1 || c == 1 || d == 1 || e == 1){
            if(a==1){
                count = abs(3-i) + abs(3-1) ;
            }
            else if(b==1){
                count = abs(3-i) + abs(3-2) ;
            }
            else if(c==1){
                count = abs(3-i) + abs(3-3) ;
            }
            else if(d==1){
                count = abs(3-i) + abs(3-4) ;
            }
            else{
                count = abs(3-i) + abs(3-5) ;
            }
        }
    }
    cout << count  ;
}