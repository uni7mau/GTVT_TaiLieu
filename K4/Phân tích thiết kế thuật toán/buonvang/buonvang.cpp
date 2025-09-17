#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxbuonvang

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n;
    cin >> n;

    int val[n];
    for (int i = 0; i < n; i++) {
        cin >> val[i];
    }

    int res = 0, mx = val[n - 1];

    for (int i = n - 2; i >= 0; i--) {
        if (val[i] > mx) mx = val[i];
        else if (val[i] < mx) res += (mx - val[i]);
    }

    cout << res;

}