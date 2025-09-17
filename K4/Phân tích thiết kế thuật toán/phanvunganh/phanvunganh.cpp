#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/tichpxphanvung

int n, m;
int adj[201][201];
int visited[201][201];
int direct[8][2] = {{1, 1}, {1, 0}, {1, -1}, {0, 1}, {0, -1}, {-1, 1}, {-1, 0}, {-1, -1}};

int dfs(int i, int j) {
    int cnt = 0;
    if (visited[i][j] == 0) {
        visited[i][j] = 1;
        cnt++;
        for (int k = 0; k < 8; k++) {
            if (i + direct[k][0] >= 0 && j + direct[k][1] >= 0 && i + direct[k][0] < n && j + direct[k][1] < m && adj[i + direct[k][0]][j + direct[k][1]] == 0) {
                cnt += dfs(i + direct[k][0], j + direct[k][1]);
            }
        }
    }

    adj[i][j] = 1;
    return cnt;
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> adj[i][j];
        }
    }

    priority_queue<int, vector<int>, greater<int>> res;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (adj[i][j] == 0) {
                int cnt = dfs(i, j);
                if (cnt > 0) {
                    res.push(cnt);
                }
            }
        }
    }

    cout << res.size() << "\n";
    while (!res.empty()) {
        cout << res.top() << " ";
        res.pop();
    }

}