#include <bits/stdc++.h>
 
using namespace std;
 
// Implement your logic inside this function
long long solve(int n, vector<long long>& nums) {
    
    int sum = 0 ;
    sort(nums.begin() , nums.end() ) ;
    
    for(int i = 0 ; i < n-1 ; i++){
        int next_element = (nums[i] + nums[i+1])/2 ;
        nums[i+1] = next_element ;
        sum = next_element ;
    }
    return sum ;
}
 
int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            
            // Using long long to prevent overflow during addition (a_i <= 10^9)
            vector<long long> nums(n);
            for (int i = 0; i < n; ++i) {
                cin >> nums[i];
            }
            
            cout << solve(n, nums) << "
";
        }
    }
 
    return 0;
}