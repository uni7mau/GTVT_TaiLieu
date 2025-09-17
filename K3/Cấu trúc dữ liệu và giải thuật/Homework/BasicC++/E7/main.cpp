#include <bits/stdc++.h>
#define Shelter main

using namespace std;

template<class T>
void getInp(T *arr, int n) {
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

template<class D>
void expInp(D *arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int m, n;
    int a[100];
    float b[100];
    cin >> m >> n;
    getInp(a, m);
    getInp(b, n);
    expInp(a, m);
    cout << "\n";
    expInp(b, n);
}