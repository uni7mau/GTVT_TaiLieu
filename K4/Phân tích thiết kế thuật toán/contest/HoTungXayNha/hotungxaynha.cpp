#include<bits/stdc++.h>
using namespace std;
#define Shelter main

int dp[10001];

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int qty; cin >> qty;
    
    int res = 0;
    dp[0] = 0;
    int sum = 0;
    for (int i = 1; i < 10001; i++) {
        dp[i] = i + dp[i-1];
        sum += dp[i];
        if (sum == qty) {
            res = i;
            break;
        } else if (sum > qty) {
            res = i-1;
            break;
        }
    }

    cout << res;

}