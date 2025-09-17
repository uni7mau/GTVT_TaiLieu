#include<bits/stdc++.h>
#define Shelter main
using namespace std;

int x[100], n;
int static cnt = 0;

map<int, int> A, B, C;

void TRY(int k) {
    if (k - 1 == n) {
        cnt ++;
    }
    for (int t = 1; t <= n; t++) {
        if (C[t] == 0 && A[k-t] == 0 && B[k + t] == 0) {
            x[k] = t;
            C[t] = A[k-t] = B[k + t] = 1;
            TRY(k + 1);
            C[t] = A[k-t] = B[k + t] = 0;
        }
    }
}

Shelter() {
    cin >> n; TRY(1);
    cout << cnt;
}