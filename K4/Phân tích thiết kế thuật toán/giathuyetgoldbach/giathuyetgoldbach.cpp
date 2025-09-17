#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxgoldbach

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;

    int check[n + 1];
    for (int i = 2; i <= n; i++) {
        check[i] = 1;
    }

    for (int i = 2; i <= n; i++) {
        if (check[i] == 1) {
            for (int j = 2 * i; j <= n; j += i) {
                check[j] = 0;
            }
        }
    }

    int cnt = 0;
    for (int i = 2; i <= n / 3; i++) {
        if (check[i]) {
            for (int j = i; j <= (n - i) / 2; j++) {
                if (check[j]) {
                    int c = n - i - j;
                    if (check[c]) cnt++;
                }
            }
        }
    }

    cout << cnt;

}