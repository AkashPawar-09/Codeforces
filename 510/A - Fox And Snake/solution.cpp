#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    int m ;
    cin >> n ;
    cin >> m ;
    
    vector<string> ans ;
    bool even_snake = false ;
    
    for(int i = 0 ; i < n ; i++){           // rows loop
        for(int j = 0 ; j < n ; j++){       // cols loop
            string curr = "" ;
            if(j%2 == 1 && even_snake == false){                   // odd line
                for(int k = 0 ; k < m-1 ; k++){
                    curr = curr + '.' ;
                }
                curr = curr + '#' ;
                even_snake = true ;
            }
            else if(j%2 == 1 && even_snake == true){
                curr = curr + '#' ;
                for(int k = 0 ; k < m-1 ; k++){
                    curr = curr + '.' ;
                }
                even_snake = false ;
            }
            else{
                for(int k = 0 ; k < m ; k++){
                    curr = curr + '#' ;
                }
            }
            ans.push_back(curr) ;
        }
    }
    
    for(int i = 0 ; i < n ; i++){
        cout << ans[i] << endl ;
    }
}