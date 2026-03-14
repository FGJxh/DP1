#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long a;
    cin >> a;
    vector<long long> dp(a + 1);
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= a; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    cout << dp[a];
    return 0;
}