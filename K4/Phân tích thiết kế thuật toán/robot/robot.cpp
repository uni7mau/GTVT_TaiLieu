#include <bits/stdc++.h>
#define Shelter main
using namespace std;

// https://laptrinhonline.club/problem/tichpxrobot

map<pair<int, int>, int> mp;
void bfs(int x, int y) {
    if (mp[{x, y}]) return;

    mp[{x, y}] = 1;
    if (x%2 == 0) bfs(y, x/2);
    if (y%2 != 0) bfs((y+1)/2, x);
}

Shelter() {
    ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int x, y; cin >> x >> y;

    bfs(x, y);
    cout << mp.size();

}