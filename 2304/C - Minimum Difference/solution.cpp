#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
 
    vector<long long> size(n);
    vector<long long> nums(n);
 
    for (int i = 0; i < n; i++) {
        cin >> size[i] >> nums[i];
    }
 
    vector<vector<long long>> result(n);
 
    for (int i = 0; i < n; i++) {
        long long k = size[i];
        if (nums[i] < k*(k+1)/2){       // The smallest sum of k distinct positive integers is 1+2+...+k 
            result[i].push_back(-1);    // If the required sum is less than that, store -1
        } 
        else {
            long long start = nums[i]/k - k/2;                      // Choose the first number
            long long extra = nums[i] - (k*start + k*(k-1)/2);      // Find what is still missing
            if (extra >= k) {                   // Shift the block if needed
                start++;
                extra = extra - k;
            }
            for (int j = 0 ; j < k ; j++){
                long long value = start + j;    // Build the numbers
                if (j >= k-extra) {
                    value++;
                }
                result[i].push_back(value);
            }
        }
    }
 
    for (int i = 0; i < n; i++) {
        for (int j = 0 ; j < result[i].size() ; j++) {
            cout << result[i][j] << " " ;
        }
        cout << endl ;
    }
 
    return 0;
}