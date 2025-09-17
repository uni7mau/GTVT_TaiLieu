#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxnhomban

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, m, x, y;
    cin >> n >> m;
    vector<int> relation[n + 5];
    for (int i = 1; i <= m; i++) {
        cin >> x >> y;
        relation[x].push_back(y);
        relation[y].push_back(x);
    }

    int group[n+1], qty[n+1];
    fill(group, group + n + 1, 0);
    fill(qty, qty + n + 1, 0);
    int zone = 0;
    for (int curr = 1; curr <= n; curr++) {
        if (group[curr] == 0) {
            zone++;
            group[curr] = zone; qty[zone] = 1;
            stack<int> stk; stk.push(curr);
            while (stk.size()) {
                int u = stk.top(); stk.pop();
                for (int v : relation[u]) {
                    if (group[v] == 0) {
                        group[v] = zone;
                        qty[zone]++;
                        stk.push(v);
                    }
                }
            }
        }
    }

    cout << zone << "\n" << *max_element(qty + 1, qty + zone + 1);

}