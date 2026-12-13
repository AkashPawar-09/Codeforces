#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ;
    
    vector<int>nums ;
    for(int i = 0 ; i < n ; i++){
        int a ;
        cin >> a ;
        nums.push_back(a) ;
    }
    
    // sort by descinding to get min coins having more value fast
    sort(nums.begin() , nums.end(),greater<>());
    
    // finding total sum in advance to change dynamically
    int sum = 0 ;
    for(int i = 0 ; i < n ; i++){
        sum = sum + nums[i] ;
    }
    
    int ans = 0 ;       // ans = number of steps(coins)
    int curr = 0 ;      // currently we have money(value)
    int i = 0 ;         // iterator from 0 to n
 
    while(sum>=curr){
        curr = curr + nums[i] ;     // calculating current sum(For Us)
        sum = sum - nums[i] ;       // reducing current sum from total sum 
        i++;                        // iterate
    }
    
    cout << i ;                     // print the output (no. of steps)
}