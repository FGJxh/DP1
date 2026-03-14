#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> A(n) , B(n) , C(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i] >> B[i] >> C[i];
    }
    vector<int> dp(n+1, 0);
    dp[0] = 0;
    dp[1] = A[0];
    if (n >= 2) {
        dp[2] = min(dp[1] + A[1], dp[0] + B[0]);
    }
        for (int i = 3; i <= n; i++) {
            dp[i] = min({dp[i-1] + A[i-1] , dp[i-2] + B[i-2], dp[i-3] + C[i-3]});
        }
    cout << dp[n];
    return 0;
}