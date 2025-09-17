#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/ed2099qd

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    string bit; cin >> bit;
    int n; cin >> n;
    int pfSum[bit.length()];
    fill(pfSum, pfSum + bit.length(), 0);
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        pfSum[x]++;
        pfSum[y+1]--;
    }

    for (int i = 1; i < bit.length(); i++) {
        pfSum[i] += pfSum[i-1];
    }

    for (int i = 0; i < bit.length(); i++) {
        if (pfSum[i] > 0 && pfSum[i] % 2 == 1) {
            if (bit[i] == '0') bit[i] = '1';
            else if (bit[i] == '1') bit[i] = '0';
        }
    }

    cout << bit;

}