#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll f(int ind, int val, vector<ll>& w, vector<int>& v, vector<vector<ll>>& dp){
    if (val == 0) return 0;
    if (ind < 0) return LLONG_MAX;

    if (dp[ind][val] != -1) return dp[ind][val];

    ll take = LLONG_MAX;
    if (v[ind] <= val) {
        ll res = f(ind - 1, val - v[ind], w, v, dp);
        if (res != LLONG_MAX)
            take = w[ind] + res;
    }

    ll noTake = f(ind - 1, val, w, v, dp);

    return dp[ind][val] = min(take, noTake);
}

void knapsack2(int n, ll W, vector<ll>& w, vector<int>& v){
    const int MAX_V = 1e5;
    vector<vector<ll>> dp(n, vector<ll>(MAX_V + 1, -1));
    int ans = 0;

    for (int val = 0; val <= MAX_V; val++) {
        if (f(n - 1, val, w, v, dp) <= W) {
            ans = val;
        }
    }
    cout << ans << endl;
}

int main(){
    int n;
    ll W;
    cin >> n >> W;

    vector<ll> w(n);
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> w[i] >> v[i];
    }

    knapsack2(n, W, w, v);
}
