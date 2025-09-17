#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxtruyvantong

#define int long long

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, t;
    cin >> n >> t;
    int num[n];
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    int pfsum[n];
    pfsum[0] = num[0];
    for (int i = 1; i < n; i++) {
        pfsum[i] = pfsum[i-1] + num[i];
    }

    for (int i = 0; i < n; i++) {
        cout << pfsum[i] << " ";
    }
    cout << "\n";
    
    for (int i = 0; i < t; i++) {
        int l, r; cin >> l >> r;
        cout << pfsum[r-1] - pfsum[l-1] << "\n"; 
    }

}