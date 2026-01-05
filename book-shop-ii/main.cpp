#include "bits/stdc++.h"
using namespace std; 

int main(){
    int n, x; cin >> n >> x;

    vector<int> h(n), s(n), k(n);

    for (int i = 0; i < n; i++){
        cin >> h[i];
    }
    for (int i = 0; i < n; i++){
        cin >> s[i];
    }
    for (int i = 0; i < n; i++){
        cin >> k[i];
    }
    vector<pair<int,int>> a;
    vector<int> dp(x+1);
    for (int i = 0; i < n; i++){
        int c = 1;
        while (k[i] > c){
            k[i] -=c;
            a.push_back({h[i]*c, s[i]*c});
            c*=2;
        }
        a.push_back({h[i]*k[i], s[i]*k[i]});
    }

    n = a.size();
    for (int i = 0; i < n; i++){
        for (int j = x; j >= a[i].first; j--){
            dp[j] = max(dp[j], dp[j-a[i].first] + a[i].second);
        }
    }
    cout << dp[x];
}

