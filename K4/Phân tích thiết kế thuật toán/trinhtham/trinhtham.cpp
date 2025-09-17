#include <bits/stdc++.h>
#define Shelter main
using namespace std;

// https://laptrinhonline.club/problem/tichpxtrinhtham

Shelter() {
    ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, k, x; cin >> n >> k;
    priority_queue<pair<int, int>> pq;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        pq.push({x, i});
        while (i - pq.top().second >= k) pq.pop();
        
        if (i >= k) cout << pq.top().first << " ";
    }

}