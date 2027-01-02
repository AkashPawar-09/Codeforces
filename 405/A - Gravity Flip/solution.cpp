#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    vector<int>nums;
    
    for(int i = 0 ; i < n ; i++){
        int curr ;
        cin >> curr ;
        nums.push_back(curr) ;
    }
    
    sort(nums.begin(),nums.end());
    
    for(int i = 0 ; i < n ; i++){
        cout << nums[i] << " " ;
    }
}