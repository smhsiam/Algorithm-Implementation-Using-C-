#include <bits/stdc++.h>
using namespace std;
int dp[1001][1001];
int LCS(string &a, string &b, int i, int j) {
    if (i == 0 || j == 0) return 0;
    if (dp[i][j] != -1) return dp[i][j];
    if (a[i-1] == b[j-1])
        return dp[i][j] = 1 + LCS(a, b, i-1, j-1);
    else
        return dp[i][j] = max(LCS(a, b, i-1, j), LCS(a, b, i, j-1));
}
int main() {
    string a, b;
    cin >> a >> b;
    memset(dp, -1, sizeof(dp));
    cout << LCS(a, b, a.size(), b.size());
    return 0;
}


