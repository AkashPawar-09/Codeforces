#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    vector<int>vec;
    
    for (int i = 0 ; i < n ; i++){
        int a , b ;
        cin >> a >> b ;
        if(b>a){
            vec.push_back(b-a);
        }
        else if(a%b == 0){
            vec.push_back(0);
        }
        else if(a%b != 0){
            vec.push_back(b-(a%b));
        }
    }
    
    for(int i = 0 ; i < n ; i++){
        cout << vec[i] << endl ;
    }
}