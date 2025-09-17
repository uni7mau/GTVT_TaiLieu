#include<bits/stdc++.h>
using namespace std;
#define Shelter main

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int a, b, m, n; cin >> a >> b >> m >> n;
    cout << a*m + b*n;

}