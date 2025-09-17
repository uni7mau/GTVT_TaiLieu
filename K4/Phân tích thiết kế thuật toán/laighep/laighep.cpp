#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxlaighep

int n;

void backtrack(vector<char> chance[], int step, string curr) {
    if (step == n) {
        cout << curr << "\n";
        return;
    }

    if (chance[step].size() == 1) {
        backtrack(chance, step + 1, curr + chance[step][0]);
    } else {
        backtrack(chance, step + 1, curr + chance[step][0]);
        backtrack(chance, step + 1, curr + chance[step][1]);
    }
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    string m, d; // you know what's this mean
    cin >> m >> d;

    n = m.length();
    vector<char> chance[n];
    for (int i = 0; i < n; i++) {
        if (m[i] == d[i]) chance[i].push_back(m[i]);
        else {
            if (m[i] > d[i]) swap(m[i], d[i]);
            chance[i].push_back(m[i]);
            chance[i].push_back(d[i]);
        }
    }

    backtrack(chance, 0, "");

}
