#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ; 
 
    vector<vector<int>>nums;
 
    for(int i = 0 ; i < n ; i++){
        int num ;
        cin >> num ;
        vector<int>vec;
        for(int j = 0 ; j < num ; j++){
            int element ;
            cin >> element ;
            vec.push_back(element) ;
        }
        nums.push_back(vec) ;
    }
 
    vector<int>ans ;
 
    for(int i = 0 ; i < n ; i++){
        vector<int> curr = nums[i];
        int maxi = *max_element(curr.begin(), curr.end());
        if(curr[0] == maxi || curr.back() == maxi){
            ans.push_back(maxi - 1);
        } else {
            ans.push_back(maxi - 2);
        }
    }
 
 
    for(int i = 0 ; i < ans.size() ; i++){
        cout << ans[i] << endl ;
    }
    
    return 0 ;
}