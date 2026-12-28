#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int t ;
    cin >> t ;
    
    while(t--){
        
        int n;
        cin >> n ;
        
        int k ; 
        cin >> k ;
        
        long long p ;
        cin >> p ;
        
        vector<long long>nums;
        
        for(int i = 0 ; i < n ; i++){
            long long a ;
            cin >> a ;
            nums.push_back(a);
        }
        
        sort(nums.begin(), nums.end());
        
        long long con_sum = 0 ;
        int i = 0 ;
        while(i+k <= n){  // while group is smaller than length of nums
            long long sum = 0 ;
            for(int j = 0; j < k; j++){  // iterator for sum of that group of elements
                sum = sum + nums[i + j];  // sum changes with fix i and variable j for range in k
            }
            
            con_sum = con_sum + max((long long)p , sum);    
            // ans is added by max sum of either group OR real elemenets
            
            i = i + k ;         // cheaks new group for iteration of j
        }
        
        // remaining elements if any...
        while (i < n) {
            con_sum = con_sum + nums[i];
            i++;
        }
        cout << con_sum << '
' ;
    }
    return 0 ;
}