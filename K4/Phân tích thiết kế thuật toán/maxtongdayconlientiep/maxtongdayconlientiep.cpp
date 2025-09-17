#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxdclttm

int kdane(int num[], int n) {
    int sum = num[0], mx = num[0];
    for (int i = 1; i < n; i++) {
        if (sum < 0) sum = 0;
        sum += num[i];
        mx = max(mx, sum);
    }

    return mx;
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    int num[n];
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    int res = kdane(num, n);

    cout << res;

}