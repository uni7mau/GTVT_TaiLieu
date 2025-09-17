#include <bits/stdc++.h>
#define Shelter main

using namespace std;

int MaxMin(int a, int b, int c, bool ismax = true) {
    int sum = a + b + c;
    if (ismax == true) {
        if (a > b && a > c) return a;
        if (b > a && b > c) return b;
        if (c > a && c > b) return c;
    } else {
        if (a < b && a < c) return a;
        if (b < a && b < c) return b;
        if (c < a && c < b) return c;
    }
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int a, b, c;
    cin >> a >> b >> c;
    int sum = a+b+c;
    int notMaxMin = sum - MaxMin(a, b, c) - MaxMin(a, b, c, false);
    
    cout << "So khong phai max, min la: " << notMaxMin;
}