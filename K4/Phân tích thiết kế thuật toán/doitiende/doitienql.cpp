#include<bits/stdc++.h>
#define Shelter main
using namespace std;

// http://laptrinhonline.club/problem/doitienql

int n, m, val[1000], res = 1e9;

void backtrack(int k, int currQty, int currVal) {
    if (k == n) {
        if ((m - currVal) % val[n] == 0) {
            res = min(res, currQty + (m-currVal)/val[n]);
        }
        return;
    }

    for (int x = 0; x + currQty < res && currVal + val[k]*x <= m; x++) {
        backtrack(k + 1, currQty + x, currVal + val[k]*x);
    }
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> val[i];
    backtrack(1, 0, 0);

    cout << res;

}