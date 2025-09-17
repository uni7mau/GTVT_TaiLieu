#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/khmtk63e1

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

        int n, t;
        cin >> n >> t;
        int place[n];
        for (int i = 0; i < n; i++) {
            cin >> place[i];
        }

        int l[t], r[t], mx = 0;
        for (int i = 0; i < t; i++) {
            cin >> l[i] >> r[i];
            mx = max(mx, r[i]);
        }
        int pfSum[mx + 2];
        fill(pfSum, pfSum + mx + 2, 0);
        for (int i = 0; i < n; i++) {
            pfSum[place[i] + 1]++;
        }

        for (int i = 2; i <= mx+1; i++) {
            pfSum[i] += pfSum[i-1];
        }

        for (int i = 0; i < t; i++) {
            cout << pfSum[r[i] + 1] - pfSum[l[i]] << "\n";
        }

}