#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// https://laptrinhonline.club/problem/tichpxshipper

Shelter() {
    ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);
 
    map<int, vector<int>> task;
    priority_queue<int> pq;
    int n, res = 0, a, b;
    cin >> n;
    while (n--) {
        cin >> a >> b;
        task[a].push_back(b);
    }

    // Đơn bất kỳ được giao nếu giờ hiện tại <=, ngược lại - giờ hiện tại giao được đơn >=.
    // Áp dụng tham lam xét ngược thời gian từ lớn đến bé, theo ví dụ có 4-1, 3-7, 2-5, 1-4 => 17
    for (int i = 1e5; i > 0; i--) {
        for (auto x:task[i]) pq.push(x);
        if (pq.size()) { 
            res += pq.top(); 
            pq.pop(); 
        }
    }

    cout << res;

}