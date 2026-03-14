#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> moves = {
        {4, 6},
        {6, 8},
        {7, 9},
        {4, 8},
        {0, 3, 9},
        {},
        {0, 1, 7},
        {2, 6},
        {1, 3},
        {2, 4}
    };
    vector<vector<long long>> dp(n + 1, vector<long long>(10, 0));
    for (int d = 0; d <= 9; d++) {
        if (d != 0 && d != 8) {
            dp[1][d] = 1;
        }
    }
    for (int i = 2; i <= n; i++) {
        for (int d = 0; d <= 9; d++) {
            for (int prev_d : moves[d]) {
                dp[i][d] += dp[i - 1][prev_d];
            }
        }
    }
    long long total = 0;
    for (int d = 0; d <= 9; d++) {
        total += dp[n][d];
    }
    cout << total << endl;
    return 0;
}