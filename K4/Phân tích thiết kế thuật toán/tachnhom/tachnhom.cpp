#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tachnhom

int sol(int num, int k) {
    if (k % 2 == 0) {
        if (num%2 == 1 || num <= k) return 1;
        return sol(num / 2 - k / 2, k) + sol(num / 2 + k / 2, k);
    } else {
        if (num%2 == 1 || num <= k) return 1;
        return sol(num / 2 - k / 2, k) + sol(num - (num / 2 - k), k);
    }
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int num, k; cin >> num >> k;

    int res = sol(num, k);

    cout << res;

}