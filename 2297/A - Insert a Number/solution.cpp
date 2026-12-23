#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while(t--){
 
        int n , x;
        cin >> n >> x;
 
        vector<int>vec;
 
        for(int i = 0 ; i < n ; i++){
            int curr;
            cin >> curr;
            vec.push_back(curr);
        }
 
        // NOW WE HAVE VEC VECTOR WITH ALL THE INPUTS
 
        long long maxi = 0;
        long long sum = 0;
        long long best = x;
 
        // NOW CALCULATE PREFIX MAXIMUM AND COST
 
        for(int i = 0 ; i < n ; i++){
 
            maxi = max(maxi , (long long)vec[i]);
 
            sum = sum + maxi;
 
            // FIND MAXIMUM POSSIBLE COST AFTER INSERTING X
 
            best = max(best , sum) + max(maxi , (long long)x);
 
            cout << best << " ";
        }
 
        cout << endl;
    }
 
    return 0;
}