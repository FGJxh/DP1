#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> dp(n, vector<int>(m, 0));
    for (int i = n-1; i >= 0; --i) {
        for (int j = m-1; j >= 0; --j) {
            if (i == n-1 && j == m-1) {
                dp[i][j] = 0;
                continue;
            }
            bool win = false;
            for (int k = j+1; k < m; k++) {
                if (dp[i][k] == 0) {
                    win = true;
                    break;
                }
            }
            if (!win) {
                for (int k = i+1; k < n; k++) {
                    if (dp[k][j] == 0) {
                        win = true;
                        break;
                    }
                }
            }
            if (!win) {
                for (int k = 1; i+k < n && j+k < m; k++) {
                    if (dp[i+k][j+k] == 0) {
                        win = true;
                        break;
                    }
                }
            }
            dp[i][j] = win ? 1 : 0;
        }
    }
    if (dp[0][0] == 1) {
        cout << 1 << endl;
    } else {
        cout << 2 << endl;
    }
    return 0;
}