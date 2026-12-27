#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ;
    cin >> n ;
    
    vector<vector<int>>nums;
    
    for(int i = 0 ; i < n ; i++){
        int a , b , c ;
        cin >> a >> b >> c ;
        vector<int>curr ;
        curr.push_back(a);
        curr.push_back(b);
        curr.push_back(c);
        nums.push_back(curr);
    }
    
    vector<bool>ans;
    
    for(int i = 0 ; i < nums.size() ; i++){
        vector<int>curr = nums[i] ;
        int sum = 0 ;
        for(int j = 0 ; j < curr.size() ; j++){
            sum = sum + curr[j] ;
        }
        int mid = sum/3 ;
        
        int mini = *min_element(curr.begin(),curr.end());
        int maxi = *max_element(curr.begin(),curr.end());
        
        int midi = sum - mini - maxi ;
        
        if(midi == mid){
            if(mid == mini+1 && mid == maxi-1){
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        else{
            ans.push_back(false);
        }
    }
    
    // PRINITNG ANS VECTOR
    for(int i = 0 ; i < ans.size() ; i++){
        if(ans[i]){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    
    return 0 ;
}