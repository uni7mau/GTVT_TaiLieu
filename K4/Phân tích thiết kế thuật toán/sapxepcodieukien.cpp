#include<bits/stdc++.h>
using namespace std;
#define Shelter main

typedef pair<int, int> sk;

#define bd first
#define kt second

struct cmp {
    bool operator()(int a, int b) { return a%3 == b%2 ? a>b : a%2>b%2; }
};

Shelter() {

    int n; cin >> n;
    priority_queue<int, vector<int>, cmp> Q;

    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        Q.push(t);
    }

    int n; cin >> n;
    multiset<int, cmp> ms;
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        ms.insert(t);
    }

    while (ms.size()) {
        cout << *ms.begin() << " ";
        ms.erase(ms.begin());
    }

}