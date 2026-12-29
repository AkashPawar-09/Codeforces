#include <bits/stdc++.h>
using namespace std;
 
 
class Solution {
public:
    int solve(int n, vector<int>& nums) {
        bool number[201] = {false};
 
        // Store all numbers in hash array
        for(int i = 0; i < n; i++){
            number[nums[i]] = true;
        }
 
        int count = 0;
 
        // Check all possible pairs
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){                 
                int find = nums[i] + nums[j];           // The number we want to find
                if(find <= 100 && number[find]){        // if that number is not greater than 100 and if already found
                    number[find] = false;               // then make it not found for counting for only 1 time
                    count++;                            // increase count if that sum is found 
                }
            }
        }
 
        return count;                                   // return count
    }
};
 
int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (cin >> t) {
        Solution sol;
        while (t--) {
            int n;
            cin >> n;
            vector<int> a(n);
            for (int i = 0; i < n; ++i) {
                cin >> a[i];
            }
            cout << sol.solve(n, a) << "
";
        }
    }
    return 0;
}