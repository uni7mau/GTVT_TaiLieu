#include <bits/stdc++.h>
#define Shelter main

using namespace std;

template<class T>
void getInp(T &a, T &b) {
    cin >> a >> b;
}  

template<class D>
D find_max(D a, D b) {
    D res;
    res = a > b ? a : b;
    return res;
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int a, b, resInt;
    float c, d, resFloat; 
    getInp(a, b);
    getInp(c, d);
    resInt = find_max(a, b);
    resFloat = find_max(c, d);
    cout << "Max cua 2 so nguyen: " << resInt << "\n" << "Max cua 2 so thuc: " << resFloat;
}