#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<long long>> dp(n + 1, vector<long long>(10, 0));
    dp[1][0] = 0;
    for (int d = 1; d <= 9; d++) {
        dp[1][d] = 1;
    }
    for (int i = 2; i <= n; i++) {
        for (int d = 0; d <= 9; d++) {
            dp[i][d] = dp[i-1][d];
            if (d > 0) dp[i][d] += dp[i-1][d-1];
            if (d < 9) dp[i][d] += dp[i-1][d+1];
        }
    }
    long long total = 0;
    for (int d = 0; d <= 9; d++) {
        total += dp[n][d];
    }
    cout << total;
    return 0;
}