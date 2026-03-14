#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> dp0(n + 1);
    vector<long long> dp1(n + 1);
    dp0[1] = 2;
    dp1[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp0[i] = (dp0[i-1] + dp1[i-1]) * 2;
        dp1[i] = dp0[i-1];
    }
    cout << dp0[n] + dp1[n] << endl;
    return 0;
}