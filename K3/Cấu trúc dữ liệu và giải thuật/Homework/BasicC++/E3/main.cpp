#include <bits/stdc++.h>
#define Shelter main

using namespace std;

void maxmin(int a, int b, int c, int &max, int &min) {
    if (a > b && a > c) {
        max = a;
        if (b < c) min = b;
        else min = c;
    } else if (b > a && b > c) {
        max = b;
        if (a < c) min = a;
        else min = c;
    } else {
        max = c;
        if (b < c) min = b;
        else min = c;
    }
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int a, b, c; cin >> a >> b >> c;
    int max, min;
    maxmin(a, b, c, max, min);
    cout << "Max: " << max << "\n" << "Min: " << min;
}