#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s1 ;
    cin>> s1 ;
 
    int n = s1.size() ;
 
    string s2 ;
    cin >> s2 ;
 
    int j = 0 ;
    for(int i = 0 ; i < n ; i++){
        char curr1 = s1[i] ;
        char curr2 = s2[i] ;
 
        curr1 = tolower(curr1) ;
        curr2 = tolower(curr2) ;
        
        int cur1 = curr1 - 'a' - 1 ;
        int cur2 = curr2 - 'a' - 1 ;
 
        if(cur1 > cur2){
            cout << 1 ;
            break ;
        }
 
        else if(cur1 < cur2){
            cout << -1 ;
            break ;
        }
        else if(i == n-1 && cur1 == cur2){
            cout << 0 ;
            break ;
        }
    }
}