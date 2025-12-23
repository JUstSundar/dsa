#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int f(int ind, int cnt, int n, vector<int>& p, vector<int>& dp){
    if(ind>n) return 0;
    
    if(dp[ind] != -1) return dp[ind];

    int take = 0;
    if(cnt > (ind/2)) take = p[ind] + f(ind+1, cnt+1, n, p, dp);  //number of heads must be more than half of the coins 
    
    int noTake = f(ind+1, cnt, n, p, dp);

    return dp[ind] = max(take, noTake);
}


void coins(int n, vector<int>& p){
    vector<int> dp(n+1, -1);
    dp[0] = 0; // Base case: 0 coins needed to make value 0

    int ans = f(1, 0, n, p, dp);
    cout << ans << endl;
}


int main(){
    int n;
    cin >> n;


    vector<int> p(n+1,0);
    for(int i=1; i<=n; i++){
        cin >> p[i];
    }

    coins(n, p);
    return 0;
}