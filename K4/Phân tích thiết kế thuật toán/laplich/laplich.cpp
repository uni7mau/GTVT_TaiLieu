#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxlaplich

bool cmp(pair<int, int> a, pair<int, int> b) {
	return a.second < b.second;
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

	int n; cin >> n;
	vector<pair<int, int>> task(n);
	for (int i = 0; i < n; i++) {
		cin >> task[i].first >> task[i].second;
	} 

	sort(task.begin(), task.end(), cmp);

	int res = 1, last = task[0].second;
	for (int i = 1; i < n; i++) {
		if (task[i].first > last) {
			res++;
			last = task[i].second;
		}
	}
	
	cout << res;

}
