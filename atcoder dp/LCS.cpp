#include <bits/stdc++.h>
using namespace std;


int f(int i, int j, string &s, string &t, vector<vector<int>>& dp){
    if(i<0 || j<0) return 0;

    if(dp[i][j]!=-1) return dp[i][j];

    if(s[i]==t[j]) return dp[i][j] = 1 + f(i-1, j-1, s, t, dp);

    else return dp[i][j] = max(f(i-1, j, s, t, dp), f(i, j-1, s, t, dp));

}

string g(int i, int j, string& s, string  &t, vector<vector<int>> &dp){
    string ans = "";
    int len = dp[i][j];
    ans.resize(len); //resize the string to length of lcs

    while(i>=0 && j>=0){
        if(s[i]==t[j]){
            //find the first same char
            ans[len-1] = s[i];
            i--; j--; len--; 
        }
        else if(i > 0 && (j == 0 || dp[i - 1][j] >= dp[i][j - 1])) i--; //same char in prev element of s
        else j--; //same char in prev element of t
    }
    return ans;
}

void lcs(string &s, string &t){
    int n = s.size(), m = t.size();
    vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

    //generates the length of lcs
    f(n-1, m-1, s, t, dp);

    //now from length, we will generate lcs
    string str = g(n-1, m-1, s, t, dp);
    cout << str << endl;
}

int main(){
    string s, t;
    cin >> s;
    cin >> t;

    lcs(s, t);
    return 0;
}