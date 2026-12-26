#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int m ;
    cin >> m ; 
    
    int n ; 
    cin >> n ;
    
    vector<int>nums ;
    
    for(int i = 0 ; i < n ; i++){
        int a;
        cin >> a;
        nums.push_back(a);
    }
    
    long long sum = nums[0] - 1 ;
    
    for(int i = 0 ; i < n-1 ; i++){
        if(nums[i] <= nums[i+1]){
            sum = sum + nums[i+1] - nums[i] ;
        }
        else{
            sum = sum + m - nums[i] + nums[i+1] ;
        }
    }
    
    cout << sum ;
    
    return 0 ;
}