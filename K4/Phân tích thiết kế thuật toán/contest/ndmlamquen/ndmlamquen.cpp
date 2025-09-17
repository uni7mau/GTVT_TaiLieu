#include<bits/stdc++.h>
using namespace std;
#define Shelter main

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int val[n]; 
    for (int i = 0; i < n; i++) {
        cin >> val[i];
    }
    int res = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            res += val[i]*val[j];
        }
    }

    cout << res;

}