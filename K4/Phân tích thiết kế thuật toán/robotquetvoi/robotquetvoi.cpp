#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxrobotquetvoi

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, m, k; 
    // cin >> n >> m >> k;
    scanf("%d %d %d", &n, &m, &k);
    int val[m+1], start[n], end[n];
    for (int i = 0; i < n; i++) {
        // cin >> start[i] >> end[i];
        scanf("%d %d", &start[i], &end[i]);
    }

    fill(val, val + m + 1, 0);
    for (int i = 0; i < n; i++) {
        val[start[i]]++;
        val[end[i]]--;
    }

    int pfsum[m+1], curr = 0;
    fill(pfsum, pfsum + m + 1, 0);
    for (int i = 0; i <= m; i++) {
        curr += val[i];
        pfsum[i] = curr;
    }

    int res = 0;
    for (int i = 0; i <= m; i++) {
        if (pfsum[i] >= k) {
            res++;
        }
    }
    
    // cout << res;
    printf("%d", res);

}
