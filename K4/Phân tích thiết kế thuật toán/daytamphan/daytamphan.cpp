#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/minhdan1

int n, cnt = 0;
int a[1000];

void sol(int lgth) {
    if (lgth == n) {
        for (int i = 0; i < lgth; i++) {
            cout << a[i];
        }
        cout << "\n";
        cnt++;

        return;
    }

    for (int i = 0; i < 3; i++) {
        a[lgth] = i;
        if (lgth > 0) {
            if ((a[lgth] + a[lgth-1]) % 3 == 0) continue;
            if (a[lgth] == a[lgth-1]) continue;
        }
        sol(lgth + 1);
    }
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    cin >> n;
    sol(0);
    
    cout << cnt;

}