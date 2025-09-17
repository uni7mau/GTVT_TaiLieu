#include<bits/stdc++.h>
using namespace std;
#define Shelter main

#define int long long
// http://laptrinhonline.club/problem/2018luffyvauocso

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
	int a[n], b[n], mx = 0;
	for (int i = 0; i < n; i++) {
		cin >> a[i] >> b[i];
		mx = max(mx, b[i]);
	}

	int pfSum[mx+1];
	fill(pfSum, pfSum + mx + 1, 0);
	for (int i = 1; i <= mx; i += 2) {
		for (int j = i; j <= mx; j += i) {
			pfSum[j] += i; // bội của i được + thêm i
		}
	}

	for (int i = 1; i <= mx; i++) {
		pfSum[i] += pfSum[i-1];
	}

	for (int i = 0; i < n; i++) {
		cout << pfSum[b[i]] - pfSum[a[i] - 1] << "\n";
	}

}