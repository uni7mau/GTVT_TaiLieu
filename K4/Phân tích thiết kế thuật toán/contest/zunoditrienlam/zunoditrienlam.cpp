#include<bits/stdc++.h>
using namespace std;
#define Shelter main

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int a[n], b[n];
    int mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        if (a[i] + b[i] >= 0) {
            mx += a[i] + b[i];
        } 
    }

    cout << mx;

}