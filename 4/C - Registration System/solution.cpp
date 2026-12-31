#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
     
    int n ;
    cin >> n ;
     
    vector<string>ans ;
    unordered_map<string, int> freq;
     
    for(int i = 0 ; i < n ; i++){
        string s ;
        cin >> s ;
        freq[s]++;
        if(freq[s] == 1){
            cout << "OK" << '
' ;
        }
        else{
            string curr = s + to_string(freq[s] - 1);
            cout << curr << '
' ;
        }
    }
     
    return 0 ;
}