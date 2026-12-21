#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    
    long long n ;
    cin >> n ;
    
    long long sum = 0 ;
    
    if(n%2 == 0){       // For even numbers, Sum is half
        cout << n / 2;
    } 
    else{               // For odd nums, Sum is half of -(n+1) 
        cout << -(n + 1) / 2;
    }
}