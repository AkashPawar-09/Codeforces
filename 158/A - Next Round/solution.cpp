#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
 
    int n ;
    cin >> n ; 
    
    int target_id ;
    cin >> target_id ;
    
    vector<int>nums ;
    
    for(int i = 0 ; i < n ; i++){
        int curr ;
        cin >> curr ;
        nums.push_back(curr);
    }
    
    int target_num = nums[target_id-1];
    
    int count = 0 ;
    
    for(int i = 0 ; i < n ; i++){
        if(nums[i] >= target_num && nums[i] > 0){
            count++;
        }
    }
    
    cout << count ;
}