#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, 1e9);
    vector<int> prev(n + 1, -1);
    vector<char> op(n + 1);
    dp[1] = 0;
    for (int i = 1; i <= n; i++) {
        if (i + 1 <= n && dp[i + 1] > dp[i] + 1) {
            dp[i + 1] = dp[i] + 1;
            prev[i + 1] = i;
            op[i + 1] = '1';
        }
        if (i * 2 <= n && dp[i * 2] > dp[i] + 1) {
            dp[i * 2] = dp[i] + 1;
            prev[i * 2] = i;
            op[i * 2] = '2';
        }
        if (i * 3 <= n && dp[i * 3] > dp[i] + 1) {
            dp[i * 3] = dp[i] + 1;
            prev[i * 3] = i;
            op[i * 3] = '3';
        }
    }
    vector<char> result;
    int current = n;
    while (current != 1) {
        result.push_back(op[current]);
        current = prev[current];
    }
    for (int i = result.size() - 1; i >= 0; i--) {
        cout << result[i];
    }
    return 0;
}