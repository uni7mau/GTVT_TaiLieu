#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxdoitien

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

	int n, t; cin >> n >> t;
    int val[n], test[t];
    for (int i = 0; i < n; i++) cin >> val[i];
    int mxSize = 0; 
    for (int i = 0; i < t; i++) {
        cin >> test[i];
        mxSize = max(mxSize, test[i]);
    }

    int dp[mxSize+1];
    fill(dp, dp+mxSize+1, 1e9);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        for (int j = val[i]; j <= mxSize; j++) {
            dp[j] = min(dp[j], dp[j-val[i]] + 1);
        }
    }

    for (int i = 0; i < t; i++) {
        if (dp[test[i]] == 1e9) cout << -1 << "\n";
        else cout << dp[test[i]] << "\n";
    } 

}