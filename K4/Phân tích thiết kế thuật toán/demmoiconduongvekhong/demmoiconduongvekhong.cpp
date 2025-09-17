#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxzerodem

#define int long long

int const mod = 1e9 + 7;
map<int, int> mp;

int sol(int num) {
	if (mp.find(num) != mp.end()) return mp[num];

	if (num == 0) return mp[num] = 1;
	int sum = 0;
	for (int i = 1; i*i <= num; i++) {
		if (num%i == 0) {
			sum += sol((i - 1)*(num/i + 1));
			sum %= mod;
		}
	}

	return mp[num] = sum;
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

	int t; cin >> t;

	while (t--) {
		int num; cin >> num;

		cout << sol(num) << "\n";
	}

}