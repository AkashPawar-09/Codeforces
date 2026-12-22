#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    int n ; 
    cin >> n ; 
 
    vector<string>nums;
 
    for(int i = 0 ; i < n ; i++){
        string curr ;
        cin >> curr ;
        nums.push_back(curr) ;
    }
 
    vector<long long>anss ;
 
    for(int i = 0 ; i < n ; i++){
        string curr = nums[i] ;
        int m = curr.size() ;
 
        long long sum = 3 ;
        
        if(curr[m-1] == 'L'){
            sum = -1 ;
            anss.push_back(sum) ;
            continue;
        }
 
        reverse(curr.begin() , curr.end()) ;
 
        for(int j = 1 ; j < m ; j++){
            if(curr[j] == 'L'){
                sum = sum + 1 ;
            }
            else{
                sum = (sum*2) + 1 ;
            }
        }
 
        anss.push_back(sum) ;
    }
 
    // Printing outputs
 
    for(int i = 0 ; i < n ; i++){
        cout << anss[i] << endl ;
    }
 
    return 0 ;
}