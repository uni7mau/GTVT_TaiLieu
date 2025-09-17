#include <bits/stdc++.h>
#define Shelter main
using namespace std;

// https://laptrinhonline.club/problem/tichpxnoidam

using ll = long long;

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);  
    
    freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < n; i++) {
        int x; cin >> x; pq.push(x);
    }

    int cost = 0;
    while (pq.size() > 1) {
        int x = pq.top(); pq.pop();
        int y = pq.top(); pq.pop();
        cost += x + y;
        pq.push(x + y);
    }

    cout << cost;

}