#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s ;
    cin>> s ;
 
    int n = s.size() ;
 
    char org = s[0] ;
    char dup = s[0] ;
 
    dup = toupper(dup) ;
 
    if(dup == org){
        cout << s ;
    }
    else{
        s[0] = dup ;
        cout << s ;
    }
    
}