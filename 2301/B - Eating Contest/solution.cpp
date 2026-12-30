#include <iostream>
#include <string>
 
using namespace std;
 
class Solution {
public:
    string solve(int n, int m, int x, int y) {
        if (x == 1 || x == n || y == 1 || y == m) {
            return "Alice";
        }
        if ((n*m) % 2 == 0) {
            return "Alice";
        }
        return "Bob";
    }
};
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (cin >> t) {
        Solution sol;
        while (t--) {
            int n, m, x, y;
            cin >> n >> m >> x >> y;
            cout << sol.solve(n, m, x, y) << "
";
        }
    }
 
    return 0;
}