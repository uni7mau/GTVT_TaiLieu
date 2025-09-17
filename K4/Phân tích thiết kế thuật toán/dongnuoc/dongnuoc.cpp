#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxdongnuoc

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n, m, k;
    cin >> n >> m >> k;

    queue<pair<int, int>> q;
    map<pair<int, int>, int> mp;
    q.push({0, 0}); mp[{0, 0}] = 0;
    while (!q.empty()) {
        int x = q.front().first, y = q.front().second, z = x + y;
        q.pop();
        pair<int, int> next[] = {{0, y}, {n, y}, {x, 0}, {x, m}, {max(0, z-m), min(m, z)}, {min(z, n), max(0, z-n)}};
        for (auto t : next) {
            if (mp.find(t) == mp.end()) {
                mp[t] = mp[{x, y}] + 1;
                q.push(t);
                if (t.first == k || t.second == k) {
                    cout << mp[t] << "\n";
                    return 0;
                }
            }
        }
    }
    
    cout << "Khong dong duoc nuoc";

}