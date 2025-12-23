#include <bits/stdc++.h>
using namespace std;


int f(int n, int k, vector<int>& stones, vector<int>& dp){
    if(k<=0) return 0; //no stones left, player looses

    if(dp[k] != -1) return dp[k];

    dp[k] = 0; //assume losing state first 

    for(int i=0; i<n; i++){
        if(k - stones[i] >= 0){
            if(f(n, k-stones[i], stones, dp) == 0) {
                dp[k] = 1; //leads to a winning move
                break;
            }
        }
    }

    return dp[k];
}


int main(){
    int n, k;
    cin >> n >> k;

    vector<int> stones(n,0);
    for(int i=0; i<n; i++){
        cin >> stones[i];
    }

    vector<int> dp(k+1, -1);
    dp[0] = 0;

    int x = f(n, k, stones, dp);

    if(x==1) cout << "First" << endl;
    else cout << "Second" << endl;
    return 0;
}