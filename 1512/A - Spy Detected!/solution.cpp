#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int m ;
    cin >> m ;
    
    vector<int>ans ;
    
    for(int i = 0 ; i < m ; i++){
        vector<int>nums;
        
        int n ;
        cin >> n ;
        
        for(int i = 0 ; i < n ; i++){
            int a ;
            cin >> a ;
            nums.push_back(a) ;
        }
        
        for(int i = 0 ; i < n-2 ; i++){
            if(nums[i] == nums[i+1] && nums[i+1] == nums[i+2]){
                // pass
            }
            else if(nums[i] == nums[i+1] && nums[i+1] != nums[i+2]){
                ans.push_back(i+2+1);
                break ;
            }
            else if(nums[i+1] == nums[i+2] && nums[i+2] != nums[i]){
                ans.push_back(i+1);
                break ;
            }
            else if(nums[i] == nums[i+2] && nums[i+2] != nums[i+1]){
                ans.push_back(i+1+1);
                break ;
            }
        }
    }
    
    // PRINTING ANS VECTOR
    for(int i = 0 ; i < m ; i++){
        cout << ans[i] << endl ;
    }
    
    return 0 ;
}