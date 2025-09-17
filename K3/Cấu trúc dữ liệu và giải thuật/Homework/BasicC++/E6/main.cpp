#include <bits/stdc++.h>
#define Shelter main

using namespace std;

template<class T>
void getInp(T &a, T &b) {
    cin >> a >> b;
}

template<class D>
D find_greatest_common_divisor(D a, D b) {
    while (b != 0) {
        D r = a % b;
        a = b;
        b = r;
    }

    return a;
}

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int a, b;
    getInp(a, b);
    int res = find_greatest_common_divisor(a, b);
    cout << "Uoc chung lon nhat cua 2 so la: " << res;
}