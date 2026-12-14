#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    bool flag = false ;             // EASY QUESTION
    
    for (int i = 0 ; i < n ; i++){
        int a ;
        cin >> a ;
        if(a == 1){
            flag = true ;           // HARD QUESTION
        }
    }
    
    if(flag){
        cout << "HARD" ;
    }
    else{
        cout << "EASY" ;
    }
}