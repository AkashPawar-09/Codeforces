#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n ; 
    cin >> n ;
    vector<string>nums;
 
    for(int i = 0 ; i < n ; i++){
        string s ;
        cin >> s ;
        nums.push_back(s) ;
    }
    
    int count = 0 ; 
    for(int i = 0 ; i < n ; i++){
        if(nums[i] == "X++"){
            count++;
        }
        else if(nums[i] == "++X"){
            count++ ;
        }
        else if(nums[i] == "--X"){
            count-- ;
        }
        else{
            count-- ;
        }
 
    }
 
    cout << count ;
    return 0;
}