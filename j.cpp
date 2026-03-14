#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }
    vector<vector<int>> dp(n, vector<int>(m, 0));
    int max_side = 0;
    int max_i = 0, max_j = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 1) {
                if (i == 0 || j == 0) {
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]}) + 1;
                }
                if (dp[i][j] > max_side) {
                    max_side = dp[i][j];
                    max_i = i;
                    max_j = j;
                }
            }
        }
    }
    int start_i = max_i - max_side + 1;
    int start_j = max_j - max_side + 1;
    cout << max_side << endl;
    cout << start_i + 1 << " " << start_j + 1 << endl;
    return 0;
}