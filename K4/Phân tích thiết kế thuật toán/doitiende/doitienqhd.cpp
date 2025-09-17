#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/doitienql

double const mx = 1e9;

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, m; cin >> n >> m;
    int val[n]; 
    for (int i = 0; i < n; i++) cin >> val[i];

    int dp[m + 1];
    fill(dp, dp + m + 1, mx);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        dp[val[i]]++;
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 0; j < n; j++) {
            if (i - val[j] >= 0) {
                dp[i] = min(dp[i], dp[i - val[j]] + 1); 
            }
        }
    }

    cout << dp[m];

}