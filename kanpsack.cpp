#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, W;
    cout << "Enter number of items: ";
    cin >> n;
    vector<int> weights(n), values(n);
    cout << "Enter weights: ";
    for (int i = 0; i < n; i++) cin >> weights[i];
    cout << "Enter values: ";
    for (int i = 0; i < n; i++) cin >> values[i];
    cout << "Enter knapsack capacity (W): ";
    cin >> W;
    vector<int> dp(W + 1, 0);
    for (int i = 0; i < n; i++) {
        for (int w = W; w >= weights[i]; w--) {
            dp[w] = max(dp[w], dp[w - weights[i]] + values[i]);
        }
    }
    cout << "Maximum Value: " << dp[W];
    return 0;
}

