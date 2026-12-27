#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    vector<int>nums;
    for(int i = 0 ; i < n ; i++){
        int a ;
        cin >> a ;
        nums.push_back(a);
    }
    
    int maxi = *max_element(nums.begin(),nums.end());
    int mini = *min_element(nums.begin(),nums.end());
    
    int s_idx = 0 ;      // move towards extreme right
    int m_idx = -1 ;     // move towards extreme left
    
    for(int i = 0 ; i < n ; i++){
        if(nums[i] == mini){                    // finds last min
            s_idx = i ;
        }
        if(nums[i] == maxi && m_idx == -1){     // finds first max
            m_idx = i ;     
        }
    }
    
    int ans = (n-s_idx-1) + m_idx ; 
    // ans  = (distance from right) + (distance from left)
    
    if(m_idx > s_idx){
        cout << ans-1 ;     // if they croses each other
    }
    else{
        cout << ans ;       // if they dont cross each other
    }
    
    return 0 ;
}