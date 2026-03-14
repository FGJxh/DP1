#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> coord(n);
    for (int i = 0; i < n; i++) {
        cin >> coord[i];
    }
    sort(coord.begin(), coord.end());
    vector<long long> dp(n + 1, LLONG_MAX);
    dp[0] = 0;
    if (n >= 1) {
        dp[1] = LLONG_MAX;
    }
    if (n >= 2) {
        dp[2] = coord[1] - coord[0];
    }
    if (n >= 3) {
        dp[3] = coord[2] - coord[0];
    }
    for (int i = 4; i <= n; i++) {
        if (dp[i-2] != LLONG_MAX) {
            long long option1 = dp[i-2] + (coord[i-1] - coord[i-2]);
            dp[i] = min(dp[i], option1);
        }
        if (dp[i-3] != LLONG_MAX) {
            long long option2 = dp[i-3] + (coord[i-1] - coord[i-3]);
            dp[i] = min(dp[i], option2);
        }
    }
    cout << dp[n] << endl;
    return 0;
}