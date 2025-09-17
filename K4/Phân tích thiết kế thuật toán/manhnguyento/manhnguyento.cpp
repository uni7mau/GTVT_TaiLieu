#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/kk03

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int n; cin >> n;

    int target[n], mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> target[i];
        mx = max(mx, target[i]);
    }

    int check[mx + 1];
    for (int i = 2; i <= mx; i++) {
        check[i] = 0;
    }

    for (int i = 2; i <= mx; i++) {
        if (check[i] == 0) {
            for (int j = i; j <= mx; j += i) {
                if (check[j] == 0) {
                    check[j] = i; // So với eratosthenes bình thường là kiểm tra prime hay không thì bây giờ lưu ước min
                }
            }
        }
    }

    for (int i = 2; i <= mx; i++) {
        cout << check[i] << " ";
    }
    cout << "\n";

    int mxRes = -1, res = -1;
    for (int i = 0; i < n; i++) {
        int num = target[i];

        int cnt = 0;
        int last = 0; // EX: query 30 -> p = 2, cnt = 1, last = 2, num = 15 -> p = 3, cnt = 2, last = 3, num = 5
                      // -> p = 5, cnt = 2 end
                      // tách thành nhiều số nhỏ hơn bắt đầu từ ước nhỏ nhất
        while (num > 1) {
            int p = check[num];
            if (p != last) {
                cnt++;
                last = p;
            }
            while (num % p == 0) {
                num /= p;
            }
        }
        
        if (cnt > mxRes) {
            mxRes = cnt;
            res = target[i];
        }
    }

    cout << res;

}