#include <bits/stdc++.h>
using namespace std;

void contest(string s){
    int n = s.size();
    string order;
    int f = 0, t = 0, N = 0; // Initialize counters to zero

    for(int i = 0; i < n; i++){
        if(s[i] == 'F') f++;
        else if(s[i] == 'T') t++;
        else if(s[i] == 'N') N++;
        else order += s[i];
    }

    while(t--) order += 'T';
    while(N--) order += 'N';
    while(f--) order += 'F';
    
    cout << order << endl; 
}

int main(){
    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;
        contest(s);
    }
    return 0;
}
