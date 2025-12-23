#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;

// ll memo(int ind, int x, vector<int>& coins, vector<vector<ll>>& dp){
//     if(x <0) return 0;
//     if(x==0) return 1;
//     if(ind == 0) return (x%coins[0] == 0);

//     if(dp[ind][x]!=-1) return dp[ind][x];

//     int take = 0;
//     if(coins[ind] <= x){
//         take = memo(ind, x-coins[ind], coins, dp)%MOD;
//     }
//     int noTake = memo(ind-1, x, coins, dp)%MOD;

//     return dp[ind][x] = (take + noTake) % MOD;

// }

int main(){
    int n, x;
    cin >> n >> x;

    vector<int> coins(n);
    for(int i=0; i<n; i++){
        cin >> coins[i];
    }

    vector<vector<ll>> dp(n, vector<ll>(x+1,0));

    for(int i=0; i<n; i++) dp[i][0] = 1;
    for(int i=0; i<=x; i++) if(i % coins[0] == 0) dp[0][i] = 1;

    for(int i=1; i<n; i++){
        for(int j=1; j<=x; j++){
            ll take = 0;
            if(coins[i]<=j) take = dp[i][j-coins[i]] % MOD;
            ll noTake = dp[i-1][j] % MOD;
            dp[i][j] = (take + noTake) % MOD;
        }
    }

    cout << dp[n][x] << endl;
    return 0;
}