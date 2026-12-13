#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    vector<string>vec ;
    
    for(int i = 0 ; i < n ; i++){
        int a , b , c ;
        cin >> a >> b >> c ;
        if(a+b==c || a+c == b || b+c == a){
            vec.push_back("YES");
        }
        else{
            vec.push_back("NO");
        }
    }
 
    for(int i = 0 ; i < n ; i++){
        cout << vec[i] << endl;
    }
}