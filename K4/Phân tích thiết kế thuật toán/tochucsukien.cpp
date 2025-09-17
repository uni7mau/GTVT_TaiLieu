#include<bits/stdc++.h>
using namespace std;
#define Shelter main

typedef pair<int, int> sk;

#define bd first
#define kt second

bool cmp(sk u, sk v) { return u.kt < v.kt; } 

Shelter() {
    int t; cin >> t;
    while (t--) {
        int n, res = 0, t1 = -1e9, t2 = -1e9;
        cin >> n;
        sk A[n];
        for (auto &a:A) cin >> a.bd >> a.kt;
        sort(A, A+n, cmp);
        for (auto a:A) {
            if (t1 < t2) swap(t1, t2);
            if (a.bd > t1) { res++; t1 = a.kt; } 
            else if (a.bd > t2) { res++; t2 = a.kt; }
        }
        cout << res << "\n";
    }
}