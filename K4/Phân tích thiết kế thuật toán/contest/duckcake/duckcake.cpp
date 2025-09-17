#include<bits/stdc++.h>
using namespace std;
#define Shelter main

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, k; cin >> n >> k;
    int val[n];
    for (int i = 0; i < n; i++) {
        cin >> val[i];
    }

    int mx = 0;
    for (int i = 0; i < k; i++) {
        mx += val[i];
    }
    int curr = mx;
    for (int i = k; i < n; i++) {
        curr += val[i] - val [i - k];
        mx = max(mx, curr);
    }

    cout << mx;

}