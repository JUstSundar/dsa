#include <bits/stdc++.h>
using namespace std;

int f(int i, int j, vector<int> &a, vector<vector<int>>& dp) {
    if (i > j) return 0;
    if (dp[i][j] != -1) return dp[i][j];

    int pickLeft = a[i] - f(i + 1, j, a, dp);
    int pickRight = a[j] - f(i, j - 1, a, dp);

    return dp[i][j] = max(pickLeft, pickRight);
}

int operation(int n, vector<int>& a) {
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
    cout << f(1, n, a, dp) << endl;
    return 0;
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    operation(n, a);
    return 0;
}
