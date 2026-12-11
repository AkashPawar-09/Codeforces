#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n ;
    cin >> n ;
    
    vector<vector<int>>nums ;
    
    for(int i = 0 ; i < n ; i++){
        vector<int>vec;
        int a , b , c ;
        cin >> a >> b >> c ;
        vec.push_back(a);
        vec.push_back(b);
        vec.push_back(c);
        nums.push_back(vec) ;
    }
    
    int x = 0 ;
    int y = 0 ;
    int z = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        x = x + nums[i][0];
        y = y + nums[i][1];
        z = z + nums[i][2];
    }
    if(x==0 && y== 0 && z == 0){
        cout << "YES" ;
    }
    else{
        cout << "NO" ;
    }
}