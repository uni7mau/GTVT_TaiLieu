#include <bits/stdc++.h>
#define Shelter main
using namespace std;

// https://laptrinhonline.club/problem/tichpxsapxepbalo

#define ll long long

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int size[n+1], val[n+1];
    for (int i = 1; i <= n; i++) cin >> size[i] >> val[i];
    int t; cin >> t;
    int mxSize = 0;
    int task[t]; for (int i = 0; i < t; i++) cin >> task[i], mxSize = max(mxSize, task[i]);

    vector<vector<int>> dp(n+1, vector<int> (mxSize+1));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= mxSize; j++) {
            dp[i][j] = dp[i-1][j];
            if (j >= size[i]) dp[i][j] = max(dp[i][j], dp[i-1][j-size[i]] + val[i]);
        }
    }

    for (int i = 0; i < t; i++) cout << dp[n][task[i]] << '\n'; 
    
}