#include<bits/stdc++.h>
using namespace std;
#define Shelter main

// http://laptrinhonline.club/problem/eratosthenes

Shelter() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);

    int t;
    cin >> t;
    int test[t][2], max = -1;
    for (int i = 0; i < t; i++){
        cin >> test[i][0] >> test[i][1];
        if (test[i][1] > max){
            max = test[i][1];
        }
    }

    int N = max, check[N + 1];
    for (int i = 2; i <= N; i++) {
        check[i] = 1;
    }

    for (int i = 2; i <= N; i++) {
        if (check[i] == 1) {
            for (int j = 2 * i; j <= N; j += i) {
                check[j] = 0;
            }
        }
    }

    for (int num = 0; num < t; num++) {
        int count = 0;
        for (int i = test[num][0]; i <= test[num][1]; i++) {
            if (check[i] == 1) {
                count++;
            }
        }
        cout << count << "\n";
    }

}