#include<bits/stdc++.h>
using namespace std ;
 
int main() {
    int n ; 
    cin >> n ;
    vector<string>vec ;
    for(int i = 0 ; i< n ; i++){
        string curr ;
        cin >> curr ;
        vec.push_back(curr) ;
    }
    
    for(int i = 0 ; i < n ; i++){
        string now = vec[i] ;
        if(now.size() <= 10){
            cout << now << endl ;
        }
        else{
            cout << now[0] << now.size()-2 << now[now.size()-1] << endl ;
        }
    }
 
}