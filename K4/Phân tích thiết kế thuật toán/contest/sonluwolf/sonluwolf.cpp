#include<bits/stdc++.h>
using namespace std;
#define Shelter main

int n, m;
int adj[10001][10001] = {0};
int visited[10001][10001] = {0};
int direct[4][2] = {{1, 0}, {0, 1}, {0, -1}, {-1, 0}};
int cnt = 0;

const long long mod = 1e9 + 7;
 
int dfs(int i, int j) {
    if (i == n && j == m) { cnt++; }
    if (visited[i][j] == 0) {
        int step = 0;
        visited[i][j] = 1;
        step++;
        for (int k = 0; k < 4; k++) {
            if (i + direct[k][0] >= 1 && j + direct[k][1] >= 1 
                && i + direct[k][0] <= n && j + direct[k][1] <= m
                && adj[i + direct[k][0]][j + direct[k][1]] == 1
            ) {
                step += dfs(i + direct[k][0], j + direct[k][1]);
            }
        }

        return step;
    }
    
    return 0;
}

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        string str;
        cin >> str;
        for (int j = 1; j <= m; j++) {
            adj[i][j] = str[j-1] - '0';
        }
    }

    int step = dfs(1, 1);

    if (cnt > 0) {
        cout << cnt%mod << "\n" << step - 1;
    } else {
        cout << 0 << "\n" << 0;
    }

}