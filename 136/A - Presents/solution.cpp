#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    vector<int>vec ;
    
    for(int i = 0 ; i < n ; i++){
        int a ;
        cin >> a ;
        vec.push_back(a) ;
    }
    
    vector<int>ans ;
    
    for(int i = 0 ; i < n ; i++){
        int find = i+1 ;
        for(int j = 0 ; j < n ; j++){
            if(find == vec[j]){
                ans.push_back(j+1) ;
                break ;
            }
        }
    }
    
    // Print ans vector
    for(int i = 0 ; i < n ; i++){
        cout << ans[i] << " " ;
    }
}