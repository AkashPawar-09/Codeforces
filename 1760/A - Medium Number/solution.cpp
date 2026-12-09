#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n ;
    cin >> n ; 
    
    vector<int>vec ;
    
    // taking 3 inputs and comparing them 
    // after comparing min , max instering correct element in answer vector to print
    for(int i = 0 ; i < n ; i++){
        int a , b , c ;
        cin >> a >> b >> c ;
        int maxi = max(a,b);
        maxi = max(maxi,c);
        int mini = min(a,b);
        mini = min(mini,c);
        
        if(a != mini && a != maxi){
            vec.push_back(a); 
        }
        else if(b != mini && b != maxi){
            vec.push_back(b) ;
        }
        else{
            vec.push_back(c) ;
        }
    }
    
    // printing numbers 
    for(int i = 0 ; i < vec.size() ; i++){
        cout << vec[i] << endl ;
    }
}