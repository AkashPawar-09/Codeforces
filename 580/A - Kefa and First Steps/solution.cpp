#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
     
    int n ;
    cin >> n ;
     
    vector<int>nums;
    for(int i = 0 ; i < n ; i++){
        int curr;
        cin >> curr ;
        nums.push_back(curr);
    }
     
    int max_len = 0 ;
    for(int i = 0 ; i < n ; i++){
        int len = 1 ;
        while(i+1 < n && nums[i] <= nums[i+1]){
            i++;
            len++;
        }
        max_len = max(max_len,len);
    }
     
    cout << max_len ;
     
    return 0 ;
}