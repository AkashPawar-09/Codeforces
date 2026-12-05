#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    string s;
    cin>> s ;
 
    vector<int> freq(26, 0);
    
    // Count frequency of each character
    for (char c : s) {
        freq[c - 'a']++;
    }
 
    int cnt = 0 ;
    
    for (int i = 0; i < 26; i++) {
        if (freq[i] >= 1) {
            cnt++;
        }
    }
    if(cnt%2 == 0){
        cout << "CHAT WITH HER!";
    }
    else{
        cout << "IGNORE HIM!" ;
    }
}