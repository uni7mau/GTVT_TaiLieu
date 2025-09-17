#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxbuonduale

#define int long long

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);

    queue<int> q;
    int n, k, m, res = 0, x;
    cin >> n >> k >> m;
    for (int i = 1; i < n + k; i++) {
        if (i <= n) {
            cin >> x;
        } else {
            x = 0;
        }

        q.push(x);
        while (q.size() > k) q.pop(); // loại bỏ dưa hỏng
        int t = 0;
        while (q.size() && t + q.front() <= m) { // nếu còn lấy được dưa thừa từ hôm trước thì lấy
            t += q.front();
            q.pop(); 
        }
        if (q.size() && t + q.front() > m) { // nếu dưa thừa này vượt giới hạn thì lấy phần đủ
            q.front() -= m - t;
            t += m - t;
        }

        res += t; 
    }

    cout << res;

}