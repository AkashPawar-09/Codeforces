#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n ;
    cin >> n ;
    
    string s ;
    cin >> s ;
    
    int anto = 0 ;
    int dani = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'A'){
            anto++;
        }
        else{
            dani++;
        }
    }
    
    if(anto>dani){
        cout << "Anton" ;
    }
    else if(anto<dani){
        cout << "Danik" ;
    }
    else{
        cout << "Friendship" ;
    }
}