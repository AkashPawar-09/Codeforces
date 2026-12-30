#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n ;
    cin >> n ;
 
    vector<int>vec ;
    vec.push_back(4) ;
    vec.push_back(7) ;
    vec.push_back(44) ;
    vec.push_back(47) ;
    vec.push_back(74) ;
    vec.push_back(77) ;
    vec.push_back(444) ;
    vec.push_back(447) ;
    vec.push_back(474) ;
    vec.push_back(477) ;
    vec.push_back(744) ;
    vec.push_back(747) ;
    vec.push_back(774) ;
    vec.push_back(777) ;
 
    bool flag = false ;
 
    for(int i = 0 ; i < vec.size() ; i++){
        if(n%vec[i] == 0){
            flag = true ;
            break;
        }
    }
 
    if(flag){
        cout << "YES" ;
    }
    else{
        cout << "NO" ;
    }
    
    return 0;
}