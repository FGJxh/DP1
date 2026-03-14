#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<long long>> dp(n, vector<long long>(m, 0));
    dp[0][0] = 1;
    for (int row = 0; row < n; row++) {
        for (int col = 0; col < m; col++) {
            if (row == 0 && col == 0) continue;
            if (row >= 2 && col >= 1) {
                dp[row][col] += dp[row-2][col-1];
            }
            if (row >= 1 && col >= 2) {
                dp[row][col] += dp[row-1][col-2];
            }
        }
    }
    cout << dp[n-1][m-1] << endl;
    return 0;
}