#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
 
    vector<int>ans ;
 
    for(int i = 0 ; i < n ; i++){
        int a , d , l , r , k ;
        cin >> a >> d >> l >> r >> k ;
 
        int curr = a; 
        
        for (int ring = 1; ring <= k; ring++) {
            if (curr >= l && curr <= r) {
                curr = r + 1;
            }
            if (ring < k) {
                curr = curr + d;
            }
        }
        
        ans.push_back(curr);
        
    }
 
    // PRINTING ANSWER
 
    for(int i = 0 ; i < n ; i++){
        cout << ans[i] << endl ; 
    }
 
    return 0;
}