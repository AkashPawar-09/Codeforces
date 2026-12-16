#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    double sum = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        double curr = 0 ;
        cin >> curr ;
        sum = sum + curr ;
    }
    
    cout << double(sum/n) ;
}