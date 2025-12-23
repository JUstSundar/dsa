#include <bits/stdc++.h>
using namespace std;


void frog2(int n, int k, vector<int>& h){
    vector<int> dp(n, INT_MAX);
    dp[0] = 0;

    for(int i=0; i<n ;i++){
        for(int j=1; j<=k; j++){
            if(i >= j){
                dp[i] = min(dp[i], dp[i-j]+abs(h[i]-h[i-j]));   //no jump or jump from i-j to i
            }    
        }
    }

    cout << dp[n-1] << endl;
}









int main(){
    int n, k;
    cin >> n >> k;


    vector<int> h(n);
    for(int i=0; i<n; i++){
        cin >> h[i];
    }

    frog2(n, k, h);
    return 0;
}