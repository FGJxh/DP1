#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<long long>> dp(n + 1, vector<long long>(m + 1, 0));
    dp[1][1] = 1;
    for (int j = 1; j <= m; ++j) {
        for (int i = 1; i <= n; ++i) {
            if (i == 1 && j == 1) continue;
            if (i - 2 >= 1 && j - 1 >= 1)
                dp[i][j] += dp[i - 2][j - 1];
            if (i - 1 >= 1 && j - 2 >= 1)
                dp[i][j] += dp[i - 1][j - 2];
            if (i + 1 <= n && j - 2 >= 1)
                dp[i][j] += dp[i + 1][j - 2];
            if (i + 2 <= n && j - 1 >= 1)
                dp[i][j] += dp[i + 2][j - 1];
        }
    }
    cout << dp[n][m] << endl;
    return 0;
}
