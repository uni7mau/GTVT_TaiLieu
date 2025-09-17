#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxluongnuoc

#define int long long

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

    int lMax[n], rMax[n];
    int mx = 0;
    for (int i = 0; i < n; i++) {
        if (val[i] > mx) mx = val[i];
        lMax[i] = mx;
    }

    mx = 0;
    for (int i = n-1; i >= 0; i--) {
        if (val[i] > mx) mx = val[i];
        rMax[i] = mx;
    }

    int res = 0;
    for (int i = 1; i < n-1; i++) {
        int currMin = (min(lMax[i-1], rMax[i+1]) - val[i]);
        if (currMin > 0) res += currMin;
    }

    cout << res;

}