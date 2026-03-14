#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string line;
    cin >> line;
    int n = line.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        dp[i][i] = 1;
    }
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (line[i] == line[j]) {
                if (len == 2) {
                    dp[i][j] = 2;
                } else {
                    dp[i][j] = dp[i+1][j-1] + 2;
                }
            } else {
                dp[i][j] = max(dp[i+1][j], dp[i][j-1]);
            }
        }
    }
    int max_len = dp[0][n-1];
    cout << max_len << endl;
    string result(max_len, ' ');
    int left = 0, right = max_len - 1;
    int i = 0, j = n - 1;
    while (left <= right) {
        if (line[i] == line[j]) {
            result[left] = line[i];
            result[right] = line[j];
            left++;
            right--;
            i++;
            j--;
        } else {
            if (dp[i+1][j] > dp[i][j-1]) {
                i++;
            } else {
                j--;
            }
        }
    }
    cout << result << endl;
    return 0;
}