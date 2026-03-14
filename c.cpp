#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> price(n);
    for (int i = 0; i < n; i++) {
        cin >> price[i];
    }
    vector<int> dp(n + 1);
    dp[0] = 0;
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            dp[i] = dp[i-1] + price[i-1];
        } else {
            dp[i] = min(dp[i-1] + price[i-1], dp[i-2] + price[i-1]);
        }
    }
    cout << dp[n];
    return 0;
}