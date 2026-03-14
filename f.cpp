#include <iostream>
#include <vector>
using namespace std;

int main() {
    int start_col, start_row;
    cin >> start_col >> start_row;
    vector<vector<long long>> dp(9, vector<long long>(9, 0));
    dp[start_row][start_col] = 1;
    for (int row = start_row + 1; row <= 8; row++) {
        for (int col = 1; col <= 8; col++) {
            if (col - 1 >= 1) {
                dp[row][col] += dp[row - 1][col - 1];
            }
            if (col + 1 <= 8) {
                dp[row][col] += dp[row - 1][col + 1];
            }
        }
    }
    long long result = 0;
    for (int col = 1; col <= 8; col++) {
        result += dp[8][col];
    }
    cout << result << endl;
    return 0;
}