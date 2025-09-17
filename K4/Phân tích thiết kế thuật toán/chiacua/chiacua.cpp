#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxchiacua

int n, val[100], T = 0, res = 1e9;

void backtrack(int k, int A, int B) {
    if (k == n) res = min(res, B-A);
    else {
        if (res == 0) return;
        if (A + val[k+1] <= T/2) backtrack(k+1, A + val[k+1], B);
        if (B + val[k+1] < (T + res)/2) backtrack(k+1, A, B + val[k+1]);
    }
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> val[i]; 
        T += val[i]; 
    }
    backtrack(0, 0, 0);
    
    cout << res;

}