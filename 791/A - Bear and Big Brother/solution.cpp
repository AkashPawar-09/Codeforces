#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int a ;
    cin >> a ;
    int b ;
    cin >> b ;
    
    if(a==b){
        cout << 1 ;
    }
    else{
        int i = 0 ;
        while(a<=b){
            a = a * 3 ;
            b = b * 2 ;
            i++;
        }
        cout << i ;
        
    }
}