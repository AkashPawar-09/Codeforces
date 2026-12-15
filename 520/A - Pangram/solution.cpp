#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    string ans ;
    cin >> ans ;
    
 
    vector<char>s;
    
    for (int i = 0 ; i < n ; i++){
        s.push_back(tolower(ans[i]));
    }
 
    int hash[26] = {0}; // for 'a' to 'z'
 
    // precompute
    for(char ch : s) {
        hash[ch - 'a']++;   // map character to index
    }
 
    // answer queries
    vector<int> result;
    vector<char>queries = {'a' , 'b' , 'c' , 'd' , 'e' , 'f' , 'g' , 'h' , 'i' , 'j' , 'k' , 'l' , 'm' , 'n' , 'o' , 'p' , 'q' , 'r' , 's' , 't' , 'u' , 'v' , 'w' , 'x' , 'y' , 'z' };
    
    for(char q : queries) { 
        result.push_back(hash[q - 'a']);        // count freq for each element in freq
    }
    
    bool flag = true ;              // already true
    
    for(int i = 0 ; i < 26 ; i++){  // cheak frequency for each character
        if(result[i] == 0){         // if any alphabet is have 0 frequency
            flag = false ;          // flag = false and break the loop
            break ;
        }
    }
    
    if(flag){
        cout << "YES" ;
    }
    else{
        cout << "NO" ;
    }
}