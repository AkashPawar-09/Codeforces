#include <iostream>
#include <vector>
#include <string>
 
using namespace std;
 
class Solution {
public:
    bool isStableWall(int n, int m, const vector<string>& grid) {
        // 1. If there is only 1 row or 1 column, it is always stable
        if (n == 1 || m == 1) {
            return true;
        }
 
        // 2. Collect row indices where not all elements in the row are the same
        vector<int> want_to_cheak;
        for (int i = 0; i < n; ++i) {
            bool all_same = true;
            for (int j = 1; j < m; ++j) {
                if (grid[i][j] != grid[i][0]) {
                    all_same = false;
                    break;
                }
            }
            if (!all_same) {
                want_to_cheak.push_back(i);
            }
        }
 
        // 3. Check every pair of rows in want_to_cheak
        int k = want_to_cheak.size();
        for (int i = 0; i < k; ++i) {
            for (int j = i + 1; j < k; ++j) {
                int r1 = want_to_cheak[i];
                int r2 = want_to_cheak[j];
 
                bool r1_has_hash_r2_dot = false;
                bool r1_has_dot_r2_hash = false;
 
                // Check across all columns for opposite pairs
                for (int col = 0; col < m; ++col) {
                    if (grid[r1][col] == '#' && grid[r2][col] == '.') {
                        r1_has_hash_r2_dot = true;
                    } else if (grid[r1][col] == '.' && grid[r2][col] == '#') {
                        r1_has_dot_r2_hash = true;
                    }
 
                    // If both opposite conditions occur, neither row can support the other
                    if (r1_has_hash_r2_dot && r1_has_dot_r2_hash) {
                        return false;
                    }
                }
            }
        }
 
        // 4. All pairs satisfy the subset condition
        return true;
    }
};
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (!(cin >> t)) return 0;
 
    Solution sol;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<string> grid(n);
        for (int i = 0; i < n; ++i) {
            cin >> grid[i];
        }
 
        if (sol.isStableWall(n, m, grid)) {
            cout << "YES
";
        } else {
            cout << "NO
";
        }
    }
 
    return 0;
}