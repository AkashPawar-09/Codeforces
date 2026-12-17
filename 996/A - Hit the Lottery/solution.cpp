#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    int step = 0 ; 
    
    while(n>0){
        if(n>=100){
            n = n - 100 ;
            step++;
        }
        else if(n>=20){
            n = n - 20 ;
            step++;
        }
        else if (n>=10){
            n = n - 10 ;
            step++;
        }
        else if(n>=5){
            n = n - 5 ;
            step++;
        }
        else {
            n--;
            step++;
        }
    }
    cout <<  step ;
}